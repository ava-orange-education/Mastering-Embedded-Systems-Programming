#include <iostream>
#include <thread>
#include <semaphore.h>

sem_t sem;
int shared_counter = 0;

void increment() {
    for (int i = 0; i < 1000000; ++i) {
        sem_wait(&sem); // Lock the semaphore
        shared_counter++;
        sem_post(&sem); // Unlock the semaphore
    }
}

int main() {
    sem_init(&sem, 0, 1); // Initialize semaphore with value 1 (binary semaphore)

    std::thread t1(increment);
    std::thread t2(increment);
    
    t1.join();
    t2.join();
    
    sem_destroy(&sem); // Clean up semaphore
    std::cout << "Final Counter Value: " << shared_counter << std::endl;
    
    return 0;
}
