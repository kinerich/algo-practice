#include <iostream>
#include <stack>

int main() {
    std::stack<int> s;
    for (int x : {10, 20, 30}) s.push(x);
    while (!s.empty()) {
        std::cout << s.top() << " ";
        s.pop();
    }
    std::cout << "\n";
    return 0;
}
