#include <iostream>

class Calculator {
public:
    double add(double a, double b) { return a + b; }
    double sub(double a, double b) { return a - b; }
    double mul(double a, double b) { return a * b; }
    double div(double a, double b) { return b != 0 ? a / b : 0; }
};

int main() {
    Calculator c;
    std::cout << c.add(7, 3) << " " << c.mul(4, 5) << "\n";
    return 0;
}
