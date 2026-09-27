#include <stdio.h>

int main(void) {
    int a[] = {74, 69, 82, 32, 98, 83, 98, 42, 79, 54};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
