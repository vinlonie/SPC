#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    printf("\nEnter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    printf("\nEnter b, p: ");
    scanf("%lf %lf", &b, &p);

    H = sqrt(b * b + p * p);
    printf("H = %.2f\n", H);

    return 0;
}