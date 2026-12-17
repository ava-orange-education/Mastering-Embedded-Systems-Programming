template <typename T>
class Box {
private:
    T value;
public:
    Box(T val) : value(val) {}

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Box<int> intBox(5);          // Works with int
    Box<double> doubleBox(5.5);  // Works with double

    intBox.display();
    doubleBox.display();

    return 0;
}
