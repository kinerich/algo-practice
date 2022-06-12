#include <stdio.h>

int main(void) {
    int a[] = {25, 26, 8, 32, 5, 59, 7, 47, 91, 26};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
