#include <iostream>
#include <thread>

// Function to simulate sensor data reading
void read_sensor(int sensor_id) {
    for (int i = 0; i < 5; i++) {
        std::cout << "Sensor " << sensor_id << " reading data: " << i << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }
}

int main() {
    // Creating multiple threads for sensor tasks
    std::thread sensor1(read_sensor, 1);
    std::thread sensor2(read_sensor, 2);

    // Waiting for both threads to complete
    sensor1.join();
    sensor2.join();

    std::cout << "All sensor tasks completed." << std::endl;

    return 0;
}
