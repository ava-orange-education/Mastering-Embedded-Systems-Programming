class Sensor {
private:
    float data;

public:
    Sensor(float initialData) : data(initialData) {}

    // Constant method: This method cannot modify the object
    float getData() const {
        return data;  // Allowed, as it is a read-only operation
    }

    // Non-constant method: This method can modify the object
    void setData(float newData) {
        data = newData;
    }
};
