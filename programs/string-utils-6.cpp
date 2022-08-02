#include <iostream>
#include <string>
#include <algorithm>

std::string reverse_str(std::string s) {
    std::reverse(s.begin(), s.end());
    return s;
}

bool is_pal(std::string s) {
    std::string r = reverse_str(s);
    return s == r;
}

int main() {
    std::cout << reverse_str("hello") << "\n";
    std::cout << (is_pal("level") ? "palindrome" : "not") << "\n";
    return 0;
}
