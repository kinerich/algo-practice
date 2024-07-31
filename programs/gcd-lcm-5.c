#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(73, 199);
    printf("gcd(73, 199) = %d, lcm = %d\n", g, 73 * 199 / g);
    return 0;
}
