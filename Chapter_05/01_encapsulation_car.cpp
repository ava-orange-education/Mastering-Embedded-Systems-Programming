#include <iostream>
using namespace std;

class Car {
private:
    int speed;   // private variable, not accessible directly

public:
    // Public setter function to modify the speed
    void setSpeed(int s) {
        if (s >= 0 && s <= 200) {  // validation inside setter
            speed = s;
        } else {
            cout << "Invalid speed!" << endl;
        }
    }

    // Public getter function to access the speed
    int getSpeed() {
        return speed;
    }
};

int main() {
    Car myCar;

    myCar.setSpeed(120);  // Set speed using the setter
    cout << "Car speed: " << myCar.getSpeed() << endl;  // Access speed using the getter

    myCar.setSpeed(250);  // Attempt to set invalid speed

    return 0;
}
