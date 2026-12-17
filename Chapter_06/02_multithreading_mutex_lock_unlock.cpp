#include <iostream>
#include <thread>
#include <mutex>

std::mutex mtx; // Mutex for thread synchronization

void safe_sensor_read(int id) {
    for (int i = 0; i < 5; i++) {
        mtx.lock(); // Lock the critical section
        std::cout << "Sensor " << id << " secure reading: " << i << std::endl;
        mtx.unlock(); // Unlock after use
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }
}

int main() {
    std::thread t1(safe_sensor_read, 1);
    std::thread t2(safe_sensor_read, 2);

    t1.join();
    t2.join();

    std::cout << "All sensor readings completed safely." << std::endl;

    return 0;
}
