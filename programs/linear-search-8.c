#include <stdio.h>

int main(void) {
    int a[] = {55, 68, 43, 77, 24, 87, 55, 20, 86, 88};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
