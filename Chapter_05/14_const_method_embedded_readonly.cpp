class Sensor {
private:
    float data;

public:
    Sensor(float initialData) : data(initialData) {}

    // Constant method: does not modify the sensor object
    float readData() const {
        return data;  // Read-only access
    }
};
