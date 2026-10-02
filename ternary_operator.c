#include <stdio.h>

// calculator using ternary operator
int main() {
    int a, b;
    char op;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);

    int result = (op == '+') ? (a + b) :
                 (op == '-') ? (a - b) :
                 (op == '*') ? (a * b) :
                 (op == '/' && b != 0) ? (a / b) :
                 (op == '%' && b != 0) ? (a % b) :
                 -999;

    (result == -999) ? printf("Error: Invalid operation or division by zero.\n")
                     : printf("Result: %d\n", result);

    return 0;
}
