#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(97, 134);
    printf("gcd(97, 134) = %d, lcm = %d\n", g, 97 * 134 / g);
    return 0;
}
