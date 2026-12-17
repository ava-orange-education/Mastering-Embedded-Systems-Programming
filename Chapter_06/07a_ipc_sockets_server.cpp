#include <iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
#include <cstring>

int main() {
    int server_fd = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address = {AF_INET, htons(8080), INADDR_ANY};

    bind(server_fd, (struct sockaddr*)&address, sizeof(address));
    listen(server_fd, 3);
    int client_socket = accept(server_fd, NULL, NULL);

    char buffer[1024] = "Hello from Server!";
    send(client_socket, buffer, strlen(buffer), 0);
    close(server_fd);
    return 0;
}
