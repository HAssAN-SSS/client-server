#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>    // for close()
#include <arpa/inet.h> // for sockaddr_in, inet_addr()
#include "http-send.h"
#include "http-recev.h"
#include "server_address_structure.h"
#include "bind_socket_definition.h"
#include "init_socket.h"

int main(int argc, char const *argv[])
{

  //? 🛠 Step 1 – Initialize server socket

  int server_socket = init_socket("IPv4", 'S', "TCP");
  if (server_socket < 0)
  {
    exit(1);
  }
  //? 🏠 Step 2 – Define server address structure

  struct sockaddr_in server_addr = define_server("IPv4", 8080, 'e');

  //? 🔗 Step 3 – Bind socket to the address

  if (bind_socket_definition(server_socket, server_addr) < 0)
  {
    exit(1);
  }

  //! 👂 Step 5 – Listen for connections
  if (listen(server_socket, 5) < 0)
  {
    perror("Listen failed");
    exit(1);
  }
  printf("Server listening on port 8080...\n");

  //? 🤝 Step 6 – Accept client connection
while (1)
{
  /* code */
  
  int client_socket;
  struct sockaddr_in client_addr;
  socklen_t client_len = sizeof(client_addr);
  
  client_socket = accept(server_socket, (struct sockaddr *)&client_addr, &client_len);

  if (client_socket < 0)
  {
    perror("Accept failed");
    exit(1);
  }
  else
  {
    printf("Client connected GO!\n");
    http_recv(client_socket);
    http_send(client_socket, "HTTP/1.1 200 OK\nContent-Type: text/plain\n\nHello, World!");
    close(client_socket);
    
  }
  
  //! PRINTIING CLIENT IP ADDRESS
  char client_ip[INET_ADDRSTRLEN]; // space for IPv4 string (like 192.168.1.5)
  
  inet_ntop(AF_INET, &(client_addr.sin_addr), client_ip, INET_ADDRSTRLEN);

  printf("Client connected from %s:%d\n",
    client_ip,
    ntohs(client_addr.sin_port));
  }

  //! 💬 Step 7 – Send a message to the client
  char *message = "Hello from server!\n";
  // send(client_socket, message, strlen(message), 0);

  //? 🚪 Step 8 – Close connections

  close(server_socket);

  return 0;
}