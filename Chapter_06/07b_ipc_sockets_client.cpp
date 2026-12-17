#include <iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>

int main() {
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in serv_addr = {AF_INET, htons(8080), INADDR_ANY};

    connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr));

    char buffer[1024] = {0};
    read(sock, buffer, 1024);
    std::cout << "Client received: " << buffer << std::endl;
    close(sock);
    return 0;
}
