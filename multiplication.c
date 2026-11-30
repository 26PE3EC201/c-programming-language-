#include <stdio.h>

int main() {
    double num1, num2, product;

    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    // Multiply the two numbers
    product = num1 * num2;

    // Display the result up to 2 decimal places
    printf("Product = %.2lf\n", product);

    return 0;
}
