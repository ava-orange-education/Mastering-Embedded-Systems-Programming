class Motor {
private:
    int speed;
public:
    Motor() : speed(0) {}
    friend class Controller;  // Controller class can access Motor's private members
};

class Controller {
public:
    void setMotorSpeed(Motor& motor, int newSpeed) {
        motor.speed = newSpeed;  // Directly accesses the private member of Motor
    }
};
