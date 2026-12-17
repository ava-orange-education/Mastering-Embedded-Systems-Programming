#include <iostream>
#include <thread>
#include <chrono>

void background_task() {
    std::this_thread::sleep_for(std::chrono::seconds(2));
    std::cout << "Background task completed.\n";
}

int main() {
    std::thread t(background_task);
    t.detach(); // The thread runs independently
    
    std::cout << "Main thread continues execution.\n";
    std::this_thread::sleep_for(std::chrono::seconds(3)); // Ensure program doesn't exit immediately
    
    return 0;
}
