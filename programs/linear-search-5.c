#include <stdio.h>

int main(void) {
    int a[] = {14, 37, 35, 17, 92, 57, 94, 2, 30, 12};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
