#include <stdio.h>

int main(void) {
    int n = 8525, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 8525 = %d\n", sum);
    return 0;
}
