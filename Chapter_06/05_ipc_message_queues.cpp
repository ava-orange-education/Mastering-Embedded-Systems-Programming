#include <iostream>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <cstring>

struct message {
    long type;
    char text[100];
};

int main() {
    key_t key = ftok("progfile", 65); // Generate unique key
    int msgid = msgget(key, 0666 | IPC_CREAT); // Create message queue

    if (fork() > 0) { // Parent process (sender)
        message msg;
        msg.type = 1;
        strcpy(msg.text, "Hello from Parent!");
        msgsnd(msgid, &msg, sizeof(msg.text), 0);
        std::cout << "Message sent from Parent!" << std::endl;
    } else { // Child process (receiver)
        message msg;
        msgrcv(msgid, &msg, sizeof(msg.text), 1, 0);
        std::cout << "Child received: " << msg.text << std::endl;
        msgctl(msgid, IPC_RMID, NULL); // Remove message queue
    }

    return 0;
}
