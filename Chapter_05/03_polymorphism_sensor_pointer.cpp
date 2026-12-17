#include <iostream>
using namespace std;

// Base class representing a generic sensor
class Sensor {
public:
    // Virtual method for initialization
    virtual void initialize() {
        cout << "Initializing generic sensor..." << endl;
    }

    // Pure virtual method to read data (must be overridden in derived classes)
    virtual float readData() = 0;  // Pure virtual function

    // Virtual destructor for proper cleanup in polymorphic use
    virtual ~Sensor() {}
};

// Derived class for Temperature Sensor
class TemperatureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing temperature sensor..." << endl;
    }

    float readData() override {
        float temperature = 22.3;  // Example temperature data
        cout << "Temperature: " << temperature << "°C" << endl;
        return temperature;
    }
};

// Derived class for Pressure Sensor
class PressureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing pressure sensor..." << endl;
    }

    float readData() override {
        float pressure = 1012.8;  // Example pressure data
        cout << "Pressure: " << pressure << " hPa" << endl;
        return pressure;
    }
};

// Function that accepts a Sensor pointer and demonstrates polymorphism
void readSensorData(Sensor* sensor) {
    sensor->initialize();    // Calls the appropriate initialize() method based on the object type
    sensor->readData();      // Calls the appropriate readData() method based on the object type
}

int main() {
    TemperatureSensor tempSensor;
    PressureSensor pressureSensor;

    // Using polymorphism to handle different sensors
    Sensor* sensorPtr = &tempSensor;   // Pointer to base class pointing to a TemperatureSensor
    readSensorData(sensorPtr);         // Polymorphically calling the TemperatureSensor methods

    sensorPtr = &pressureSensor;       // Pointer to base class pointing to a PressureSensor
    readSensorData(sensorPtr);         // Polymorphically calling the PressureSensor methods

    return 0;
}
