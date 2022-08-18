#include <stdio.h>

int main(void) {
    int a[] = {5, 26, 14, 63, 25, 13, 5, 74, 83, 50};
    int target = a[7];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
