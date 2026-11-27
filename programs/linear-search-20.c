#include <stdio.h>

int main(void) {
    int a[] = {78, 29, 48, 90, 43, 89, 99, 38, 85, 94};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
