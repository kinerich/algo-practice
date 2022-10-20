#include <stdio.h>

int main(void) {
    int a[] = {4, 63, 66, 15, 10, 31, 93, 57, 76, 75};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
