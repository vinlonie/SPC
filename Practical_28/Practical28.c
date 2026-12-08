#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main(void) {
    struct Complex c1, c2, sum;

    printf("Enter 1st complex number (real and imaginary): ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter 2nd complex number (real and imaginary): ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    if (sum.imag >= 0) {
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}