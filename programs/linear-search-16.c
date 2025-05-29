#include <stdio.h>

int main(void) {
    int a[] = {2, 95, 96, 38, 85, 85, 19, 39, 21, 85};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
