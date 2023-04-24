#include <iostream>
#include <fstream>
#include <map>
#include <string>

int main() {
    std::ifstream in("data.txt");
    std::map<std::string, int> freq;
    std::string word;
    int total = 0;
    while (in >> word) { freq[word]++; total++; }
    std::cout << "words: " << total << ", unique: " << freq.size() << "\n";
    for (auto& [w, n] : freq)
        std::cout << w << ": " << n << "\n";
    return 0;
}
