#ifndef LISTEN_H
#define LISTEN_H
#include <sys/types.h>
#include <sys/socket.h>
int listen(int sockfd, int backlog);
#endif