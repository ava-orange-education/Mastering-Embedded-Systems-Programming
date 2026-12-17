#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <cstring>
#include <unistd.h>

int main() {
    key_t key = ftok("shmfile", 65);
    int shmid = shmget(key, 1024, 0666 | IPC_CREAT); // Create shared memory segment
    char* shared_data = (char*)shmat(shmid, (void*)0, 0); // Attach memory

    if (fork() > 0) { // Parent process
        strcpy(shared_data, "Hello from Parent!");
        std::cout << "Parent wrote to shared memory." << std::endl;
    } else { // Child process
        sleep(1); // Ensure parent writes first
        std::cout << "Child read from shared memory: " << shared_data << std::endl;
        shmdt(shared_data); // Detach memory
        shmctl(shmid, IPC_RMID, NULL); // Destroy shared memory
    }

    return 0;
}
