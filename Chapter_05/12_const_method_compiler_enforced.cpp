class Sensor {
private:
    float data;

public:
    Sensor(float initialData) : data(initialData) {}

    // Constant method: It cannot modify 'data' or call non-const methods
    float getData() const {
        // data = 30.0;  // ERROR: cannot modify member variable inside a const method
        return data;
    }

    void setData(float newData) {
        data = newData;
    }
};

Mutable Keyword
