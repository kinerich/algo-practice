#include <stdio.h>

int main(void) {
    int a[] = {16, 51, 75, 5, 50, 78, 86, 98, 49, 71};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
