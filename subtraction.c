#include <stdio.h>

int main() {
    int num1, num2, difference;

    // Ask the user to enter two numbers
    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Subtract the second number from the first
    difference = num1 - num2;

    // Display the result
    printf("Difference = %d\n", difference);

    return 0;
}