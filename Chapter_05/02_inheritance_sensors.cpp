#include <iostream>
using namespace std;

// Base class representing a generic sensor
class Sensor {
public:
    // Method to initialize the sensor
    virtual void initialize() {
        cout << "Initializing generic sensor..." << endl;
    }

    // Virtual method to read data from the sensor (to be overridden by derived classes)
    virtual float readData() = 0;  // Pure virtual function
};

// Derived class representing a Temperature Sensor
class TemperatureSensor : public Sensor {
public:
    // Override the initialize method
    void initialize() override {
        cout << "Initializing temperature sensor..." << endl;
        // Sensor-specific initialization logic (e.g., configuring registers)
    }

    // Override the readData method to return temperature data
    float readData() override {
        // Simulated temperature reading
        float temperature = 25.5;  // Example temperature data
        cout << "Reading temperature: " << temperature << "°C" << endl;
        return temperature;
    }
};

// Derived class representing a Pressure Sensor
class PressureSensor : public Sensor {
public:
    // Override the initialize method
    void initialize() override {
        cout << "Initializing pressure sensor..." << endl;
        // Sensor-specific initialization logic
    }

    // Override the readData method to return pressure data
    float readData() override {
        // Simulated pressure reading
        float pressure = 1013.25;  // Example pressure data
        cout << "Reading pressure: " << pressure << " hPa" << endl;
        return pressure;
    }
};

// Main program to demonstrate inheritance in an embedded system context
int main() {
    // Create objects for different types of sensors
    TemperatureSensor tempSensor;
    PressureSensor pressureSensor;

    // Initialize and read data from the temperature sensor
    tempSensor.initialize();
    tempSensor.readData();

    // Initialize and read data from the pressure sensor
    pressureSensor.initialize();
    pressureSensor.readData();

    return 0;
}
