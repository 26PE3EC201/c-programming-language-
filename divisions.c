#include <stdio.h>

int main() {
    int a = 7;
    int b = 2;

    // 1. Integer Division (truncates decimal)
    int int_div = a / b;
    printf("Integer division (7 / 2): %d\n", int_div); // Output: 3

    // 2. Modulo Operator (gets the remainder)
    int remainder = a % b;
    printf("Remainder (7 %% 2): %d\n", remainder); // Output: 1

    // 3. Floating-Point Division (using decimal literals)
    double float_div = 7.0 / 2.0;
    printf("Floating-point division (7.0 / 2.0): %.2f\n", float_div); // Output: 3.50

    // 4. Type Casting (converting int to double before dividing)
    double cast_div = (double)a / b;
    printf("Type-cast division ((double)7 / 2): %.2f\n", cast_div); // Output: 3.50

    return 0;
}
