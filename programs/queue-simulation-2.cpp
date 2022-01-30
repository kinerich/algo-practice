#include <iostream>
#include <queue>

int main() {
    std::queue<int> q;
    for (int x : {1, 2, 3, 4, 5}) q.push(x);
    int served = 0;
    while (!q.empty() && served < 3) {
        std::cout << "serving " << q.front() << "\n";
        q.pop();
        served++;
    }
    std::cout << "remaining: " << q.size() << "\n";
    return 0;
}
