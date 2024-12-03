#include <iostream>
#include <set>
#include <vector>

int main() {
    std::vector<int> v = {3, 1, 4, 1, 5, 9, 2, 6, 5};
    std::set<int> s(v.begin(), v.end());
    std::cout << "unique: ";
    for (int x : s) std::cout << x << " ";
    std::cout << "\n";
    return 0;
}
