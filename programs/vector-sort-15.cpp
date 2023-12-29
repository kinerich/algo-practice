#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> v = {42, 7, 19, 3, 88, 15, 64, 29};
    std::sort(v.begin(), v.end());
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";
    return 0;
}
