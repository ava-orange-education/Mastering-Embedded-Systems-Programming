#include <iostream>
#include <thread>

int shared_counter = 0; // Shared resource

void increment() {
    for (int i = 0; i < 1000000; ++i) {
        shared_counter++;
    }
}

int main() {
    std::thread t1(increment);
    std::thread t2(increment);
    
    t1.join();
    t2.join();
    
    std::cout << "Final Counter Value: " << shared_counter << std::endl;
    return 0;
}
