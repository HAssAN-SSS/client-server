#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>    // for close()
#include <arpa/inet.h> // for sockaddr_in, inet_addr()

/*
  in this function we will initialize the server socket.
  we give it :

  !- AF_INET : IPv4
  !- SOCK_STREAM : TCP
  !- 0 : default protocol

*/

int init_socket(char *ipType, char strem_type, char *protocol) {
 

  int server_socket;

  server_socket = socket(AF_INET, SOCK_STREAM, 0);

  if (server_socket < 0)
  {
    perror("Socket creation failed");
    return -1;
    
  }
  return server_socket;
}