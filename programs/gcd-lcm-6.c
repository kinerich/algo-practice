#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(62, 118);
    printf("gcd(62, 118) = %d, lcm = %d\n", g, 62 * 118 / g);
    return 0;
}
