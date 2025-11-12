
#ifndef BIND_SOCKET_DEFINITION_H
#define BIND_SOCKET_DEFINITION_H
#include <netinet/in.h>
int bind_socket_definition(int server_socket, struct sockaddr_in server_addr);
#endif