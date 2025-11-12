
#include  "http-recev.h"
void http_recv(int client_socket) {
  char buffer[1024];
  recv(client_socket, buffer, sizeof(buffer), 0); // read browser request
  printf("Received request:\n%s\n", buffer);
}