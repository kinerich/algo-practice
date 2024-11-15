#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> freq;
    for (const char* w : {"to", "be", "or", "not", "to", "be"}) freq[w]++;
    for (auto& [w, n] : freq) std::cout << w << ": " << n << "\n";
    return 0;
}
