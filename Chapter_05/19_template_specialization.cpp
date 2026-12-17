template <typename T>
class Box {
public:
    T value;
    Box(T val) : value(val) {}
    void display() {
        cout << "Generic Value: " << value << endl;
    }
};

// Specialization for char type
template <>
class Box<char> {
public:
    char value;
    Box(char val) : value(val) {}
    void display() {
        cout << "Character Value: " << value << endl;
    }
};

int main() {
    Box<int> intBox(100);
    Box<char> charBox('A');

    intBox.display();   // Uses generic template
    charBox.display();  // Uses specialized template for char

    return 0;
}
