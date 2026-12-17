class Logger {
public:
    void logData(Sensor& sensor) {
        float data = sensor.readData();
        // Log the data
    }
};
