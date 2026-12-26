#include <stdio.h>
#define MAX 100

int main(void) {
    int a[MAX], n, i;
    printf("Number of array positions: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size\n"); return 1;
    }
    printf("Enter %d values (-1 for an absent node):\n", n);
    for (i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 1;
    printf("Level order: ");
    for (i = 0; i < n; ++i)
        if (a[i] != -1) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
