#include <iostream>
#include <vector>

long fib(int n) {
    std::vector<long> memo(n + 1, -1);
    memo[0] = 0; memo[1] = 1;
    for (int i = 2; i <= n; i++) memo[i] = memo[i-1] + memo[i-2];
    return memo[n];
}

int main() {
    std::cout << "fib(31) = " << fib(31) << "\n";
    return 0;
}
