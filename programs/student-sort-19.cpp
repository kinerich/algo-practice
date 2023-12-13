#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

struct Student {
    std::string name;
    int grade;
};

int main() {
    std::vector<Student> v = {{"alice", 88}, {"bob", 72}, {"carol", 95}};
    std::sort(v.begin(), v.end(), [](const Student& a, const Student& b) {
        return a.grade > b.grade;
    });
    for (auto& s : v) std::cout << s.name << ": " << s.grade << "\n";
    return 0;
}
