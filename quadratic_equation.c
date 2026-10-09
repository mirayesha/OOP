#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d;
    printf("Enter coefficients a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    (a == 0) ? printf("Not a quadratic equation.\n") :
    (d = b * b - 4 * a * c,
     d > 0) ? printf("Real and distinct roots.\n") :
     (d == 0) ? printf("Real and equal roots.\n") :
     printf("Imaginary roots.\n");

    return 0;
}