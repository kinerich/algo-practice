#include <iostream>
#include <string>
#include <algorithm>

int main() {
    std::string s = "racecar";
    std::string rev = s;
    std::reverse(rev.begin(), rev.end());
    std::cout << s << (s == rev ? " is" : " is not") << " a palindrome\n";
    return 0;
}
