template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    int x = 5, y = 10;
    double a = 5.5, b = 10.5;

    cout << "Integer sum: " << add(x, y) << endl;      // Works with int
    cout << "Double sum: " << add(a, b) << endl;       // Works with double

    return 0;
}
