#include <stdio.h>

int main(void) {
    int a[] = {54, 16, 69, 80, 53, 21, 72, 71, 81, 61};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
