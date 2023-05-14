#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(54, 60);
    printf("gcd(54, 60) = %d, lcm = %d\n", g, 54 * 60 / g);
    return 0;
}
