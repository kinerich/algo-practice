#include <stdio.h>

int main(void) {
    int a[] = {10, 25, 24, 3, 40, 89, 9, 6, 37, 21};
    int target = a[9];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
