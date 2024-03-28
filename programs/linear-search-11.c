#include <stdio.h>

int main(void) {
    int a[] = {29, 38, 19, 56, 52, 73, 72, 8, 53, 80};
    int target = a[0];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
