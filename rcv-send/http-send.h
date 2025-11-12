
#ifdef HTTP_SEND_H
#define HTTP_SEND_H

void http_send(int client_socket, char *message);
// send(client_socket, message, strlen(message), 0)

#endif