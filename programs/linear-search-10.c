#include <stdio.h>

int main(void) {
    int a[] = {52, 30, 93, 87, 48, 44, 70, 88, 24, 38};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
