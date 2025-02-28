#include <stdio.h>

int main(void) {
    int a[] = {76, 76, 72, 56, 46, 13, 46, 80, 8, 22};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
