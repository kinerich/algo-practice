#include <iostream>

template <typename T>
T maximum(T a, T b) {
    return a > b ? a : b;
}

int main() {
    std::cout << maximum(3, 7) << " "
              << maximum(2.5, 1.5) << " "
              << maximum('a', 'z') << "\n";
    return 0;
}
