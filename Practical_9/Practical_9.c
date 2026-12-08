#include <stdio.h>
#include <math.h>
 
int main() {
    float u = 4.0, a = 3.0, t = 2.0;
    float b = 25.0, c = 2.0, p = 12.0;
 
    float V = u + (a * t);
    float S = (u * t) + (0.5 * a * t * t);
    float T = (2 * a) + sqrt(b) + (9 * c);
    float H = sqrt((b * b) + (p * p));
 
    printf("Formula (i)   V = %.2f\n", V);
    printf("Formula (ii)  S = %.2f\n", S);
    printf("Formula (iii) T = %.2f\n", T);
    printf("Formula (iv)  H = %.2f\n", H);
    return 0;
}