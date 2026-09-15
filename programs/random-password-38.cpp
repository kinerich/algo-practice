#include <iostream>
#include <random>
#include <string>

int main() {
    std::mt19937 rng(std::random_device{}());
    const std::string chars = "abcdefghjkmnpqrstuvwxyzABCDEFGHJKMNPQRSTUVWXYZ23456789";
    std::uniform_int_distribution<int> dist(0, (int)chars.size() - 1);
    std::string pw;
    for (int i = 0; i < 14; i++) pw += chars[dist(rng)];
    std::cout << pw << "\n";
    return 0;
}
