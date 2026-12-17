#include <iostream>
#include <thread>

void task() {
    std::cout << "Task is running in a separate thread.\n";
}

int main() {
    std::thread t(task); // Create a new thread executing 'task'
    
    t.join(); // Wait for the thread to finish before exiting main
    
    return 0;
}
