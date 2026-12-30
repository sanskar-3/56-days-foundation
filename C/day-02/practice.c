#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two numbers to perform operations: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Product = %d\n", a * b);

    if (b != 0) {
        printf("Division = %.2f\n", (double)a / b);
        printf("Remainder = %d\n", a % b);
    } else {
        printf("Division = undefined (division by zero)\n");
        printf("Remainder = undefined (division by zero)\n");
    }

    return 0;
}
