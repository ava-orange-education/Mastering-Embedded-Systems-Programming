class Sensor {
public:
    virtual void initialize() = 0;  // Pure virtual function
};

class TemperatureSensor : public Sensor {
public:
    void initialize() override {
        // Initialize temperature sensor
    }
};

class PressureSensor : public Sensor {
public:
    void initialize() override {
        // Initialize pressure sensor
    }
};
