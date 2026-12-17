#include <iostream>
#include <unistd.h>
#include <cstring>

int main() {
    int fd[2]; // File descriptors for the pipe
    char buffer[50];

    if (pipe(fd) == -1) { // Create a pipe
        std::cerr << "Pipe creation failed!" << std::endl;
        return 1;
    }

    pid_t pid = fork(); // Create a child process

    if (pid > 0) { // Parent process
        close(fd[0]); // Close read end
        const char* message = "Hello from Parent!";
        write(fd[1], message, strlen(message) + 1);
        close(fd[1]); // Close write end
    } else if (pid == 0) { // Child process
        close(fd[1]); // Close write end
        read(fd[0], buffer, sizeof(buffer));
        std::cout << "Child received: " << buffer << std::endl;
        close(fd[0]); // Close read end
    } else {
        std::cerr << "Fork failed!" << std::endl;
    }

    return 0;
}
