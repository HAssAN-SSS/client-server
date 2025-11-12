#ifndef SERVER_ADDRESS_STRUCTURE_H
#define SERVER_ADDRESS_STRUCTURE_H
#include <netinet/in.h>
struct sockaddr_in define_server(char *ipType, int port, char coming_from);
#endif