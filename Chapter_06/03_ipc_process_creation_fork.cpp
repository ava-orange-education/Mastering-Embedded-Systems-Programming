#include <iostream>
#include <unistd.h> // For fork()

int main() {
    pid_t pid = fork(); // Create a new process

    if (pid > 0) {
        std::cout << "Parent process running, PID: " << getpid() << std::endl;
    } else if (pid == 0) {
        std::cout << "Child process running, PID: " << getpid() << std::endl;
    } else {
        std::cerr << "Fork failed!" << std::endl;
    }

    return 0;
}
