#include <stdio.h>

int main() {
    int n;
    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("First %d even numbers:\n", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", 2 * i);
    }
    printf("\n");

    return 0;
}
