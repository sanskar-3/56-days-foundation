#include <stdio.h>

int main() {
    int n;
    int sum = 0;

    printf("Enter a number to find sum of first n numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
