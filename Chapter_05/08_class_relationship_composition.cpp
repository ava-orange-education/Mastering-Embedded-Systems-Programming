class I2CSensor {
public:
    void init() {
        // Initialize I2C sensor
    }
};

class DeviceController {
private:
    I2CSensor sensor;
public:
    DeviceController() {
        sensor.init();  // The sensor is tightly bound to the DeviceController
    }
};
