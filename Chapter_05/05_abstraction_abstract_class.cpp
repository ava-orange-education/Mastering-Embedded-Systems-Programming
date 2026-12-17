#include <iostream>
using namespace std;

// Abstract class with a pure virtual function
class Sensor {
public:
    virtual void initialize() = 0;  // Pure virtual function
    virtual float readData() = 0;   // Pure virtual function
};

class TemperatureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing temperature sensor." << endl;
    }

    float readData() override {
        cout << "Reading temperature data..." << endl;
        return 23.5;
    }
};

class PressureSensor : public Sensor {
public:
    void initialize() override {
        cout << "Initializing pressure sensor." << endl;
    }

    float readData() override {
        cout << "Reading pressure data..." << endl;
        return 1012.5;
    }
};

int main() {
    Sensor* tempSensor = new TemperatureSensor();
    Sensor* pressureSensor = new PressureSensor();

    tempSensor->initialize();
    tempSensor->readData();

    pressureSensor->initialize();
    pressureSensor->readData();

    delete tempSensor;
    delete pressureSensor;

    return 0;
}
