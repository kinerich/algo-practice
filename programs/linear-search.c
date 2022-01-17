#include <stdio.h>

int main(void) {
    int a[] = {95, 43, 53, 86, 95, 32, 35, 21, 90, 14};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
