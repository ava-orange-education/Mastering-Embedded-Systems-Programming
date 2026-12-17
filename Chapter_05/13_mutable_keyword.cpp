class Sensor {
private:
    float data;
    mutable int accessCount;  // This member can be modified in const methods

public:
    Sensor(float initialData) : data(initialData), accessCount(0) {}

    float getData() const {
        accessCount++;  // Allowed, because 'accessCount' is mutable
        return data;
    }

    int getAccessCount() const {
        return accessCount;
    }
};
