#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>

/*
  This function binds the server socket to the server address.
  It takes two parameters:
  !- server_socket: the socket file descriptor
  !- server_addr: the server address structure
*/


int bind_socket_definition(int server_socket, struct sockaddr_in server_addr)
{

  if (bind(server_socket, (struct sockaddr *)&server_addr, sizeof(server_addr)) < 0)
  {
    perror("Bind failed");
    return -1;
  }
  return 0;
}
