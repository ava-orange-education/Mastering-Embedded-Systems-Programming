class Motor {
public:
    void activate() {
        // Activate the motor
    }
};

class SystemController {
private:
    Motor motor;
public:
    void controlMotor() {
        motor.activate();  // Use the motor
    }
};
