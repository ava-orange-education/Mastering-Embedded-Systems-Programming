#include <iostream>
#include <thread>

void greet(std::string name, int age) {
    std::cout << "Hello, " << name << "! You are " << age << " years old.\n";
}

int main() {
    std::thread t(greet, "Alice", 25);
    t.join(); 
    
    return 0;
}
