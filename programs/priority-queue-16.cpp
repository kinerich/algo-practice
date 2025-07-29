#include <iostream>
#include <queue>
#include <vector>

int main() {
    std::priority_queue<int> pq;
    for (int x : {5, 1, 9, 3, 7}) pq.push(x);
    while (!pq.empty()) {
        std::cout << pq.top() << " ";
        pq.pop();
    }
    std::cout << "\n";
    return 0;
}
