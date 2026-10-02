#include <stdio.h>
#include <math.h>

int main() {
    float real1, imag1, real2, imag2;
    printf("Enter first complex number (real and imaginary): ");
    scanf("%f %f", &real1, &imag1);

    printf("Enter second complex number (real and imaginary): ");
    scanf("%f %f", &real2, &imag2);

    float mag1 = sqrt(real1*real1 + imag1*imag1);
    float mag2 = sqrt(real2*real2 + imag2*imag2);

    if (mag1 > mag2)
        printf("First complex number has higher magnitude.\n");
    else if (mag2 > mag1)
        printf("Second complex number has higher magnitude.\n");
    else
        printf("Equal\n");

    return 0;
}
