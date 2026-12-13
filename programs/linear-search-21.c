#include <stdio.h>

int main(void) {
    int a[] = {5, 8, 27, 75, 27, 33, 40, 79, 5, 59};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
