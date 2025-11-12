#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>    // for close()
#include <arpa/inet.h> // for sockaddr_in, inet_addr()
#include  "http-send.h"
#include  "http-recev.h"


int main(int argc, char const *argv[])
{

  //! (2)- Creates a socket.

  int server_socket;

  server_socket = socket(AF_INET, SOCK_STREAM, 0);

  if (server_socket < 0)
  {
    perror("Socket creation failed");
    exit(1);
  }

  //? 🧭 Step 3 – Define the server address

  struct sockaddr_in server_addr;
  server_addr.sin_family = AF_INET;
  server_addr.sin_port = htons(8080);       // port 8080
  server_addr.sin_addr.s_addr = INADDR_ANY; // accept any IP

  //! 📍 Step 4 – Bind socket to address
  if (bind(server_socket, (struct sockaddr *)&server_addr, sizeof(server_addr)) < 0)
  {
    perror("Bind failed");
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


  int client_socket;
  struct sockaddr_in client_addr;
  socklen_t client_len = sizeof(client_addr);

  client_socket = accept(server_socket, (struct sockaddr *)&client_addr, &client_len);

  if (client_socket < 0)
  {
    perror("Accept failed");
    exit(1);
  }
  else{
    printf("Client connected!\n");


  }




  //! PRINTIING CLIENT IP ADDRESS
  char client_ip[INET_ADDRSTRLEN]; // space for IPv4 string (like 192.168.1.5)

  
  inet_ntop(AF_INET, &(client_addr.sin_addr), client_ip, INET_ADDRSTRLEN);

  printf("Client connected from %s:%d\n",
         client_ip,
         ntohs(client_addr.sin_port));


  
  //! 💬 Step 7 – Send a message to the client
  char *message = "Hello from server!\n";
  send(client_socket, message, strlen(message), 0);

  //? 🚪 Step 8 – Close connections

  close(client_socket);
  close(server_socket);

  return 0;
}