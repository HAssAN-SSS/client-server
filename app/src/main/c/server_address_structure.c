#include <stdio.h>
#include <stdlib.h>
#include <netinet/in.h>

/*
  This function defines the server address structure.
  It takes three parameters:
  !- ipType: a string indicating the IP type ("IPv4" or "IPv6")
  !- port: an integer representing the port number
  !- coming_from: a char indicating where the server is coming from ('empty' for anyone)
*/

struct sockaddr_in define_server(char *ipType, int port, char coming_from)
{

  struct sockaddr_in server_addr;
  server_addr.sin_family = AF_INET;
  server_addr.sin_port = htons(port);       // port 8080
  server_addr.sin_addr.s_addr = INADDR_ANY; // accept any IP
  return server_addr;

  
}