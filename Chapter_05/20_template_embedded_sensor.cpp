template <typename T>
class Sensor {
private:
    T value;
public:
    Sensor(T val) : value(val) {}
    T readData() {
        return value;
    }
};

int main() {
    Sensor<int> temperatureSensor(25);   // Sensor for int type
    Sensor<float> pressureSensor(1013.5); // Sensor for float type

    cout << "Temperature: " << temperatureSensor.readData() << endl;
    cout << "Pressure: " << pressureSensor.readData() << endl;

    return 0;
}
