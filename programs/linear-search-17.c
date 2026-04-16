#include <stdio.h>

int main(void) {
    int a[] = {68, 83, 30, 43, 90, 36, 9, 43, 70, 77};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
