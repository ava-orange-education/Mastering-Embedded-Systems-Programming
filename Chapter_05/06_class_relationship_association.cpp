class Sensor {
public:
    float readData() {
        // Simulate sensor data
        return 25.0;
    }
};

class Microcontroller {
public:
    void collectData(Sensor& sensor) {
        float data = sensor.readData();
        // Process the data
    }
};
