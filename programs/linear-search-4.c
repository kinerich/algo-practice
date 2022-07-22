#include <stdio.h>

int main(void) {
    int a[] = {61, 79, 77, 5, 69, 65, 97, 16, 12, 62};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
