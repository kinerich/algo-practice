#include <stdio.h>

int main(void) {
    int a[] = {47, 11, 85, 48, 67, 73, 95, 6, 34, 14};
    int target = a[8];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
