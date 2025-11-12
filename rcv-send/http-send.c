#include <arpa/inet.h>
#include  "http-send.h"

void http_send(int client_socket, char *message) {
    send(client_socket, message, strlen(message), 0);
}