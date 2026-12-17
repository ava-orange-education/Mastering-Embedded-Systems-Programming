#include <iostream>
using namespace std;

class Sensor {
public:
    virtual void initialize() = 0;   // Pure virtual function
    virtual float readData() = 0;    // Pure virtual function
    virtual ~Sensor() {}             // Virtual destructor for proper cleanup
};

class TemperatureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing temperature sensor..." << endl;
    }
    float readData() override {
        cout << "Reading temperature data..." << endl;
        return 23.5;  // Dummy value
    }
};

class PressureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing pressure sensor..." << endl;
    }
    float readData() override {
        cout << "Reading pressure data..." << endl;
        return 1012.5;  // Dummy value
    }
};

int main() {
    Sensor* sensorArray[2];

    sensorArray[0] = new TemperatureSensor();
    sensorArray[1] = new PressureSensor();

    for (int i = 0; i < 2; ++i) {
        sensorArray[i]->initialize();  // Calls the correct method at runtime
        sensorArray[i]->readData();    // Calls the correct method at runtime
    }

    // Cleanup
    for (int i = 0; i < 2; ++i) {
        delete sensorArray[i];  // Proper cleanup using virtual destructor
    }

    return 0;
}
