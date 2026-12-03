#include <stdio.h>

int main(void) {
    char c = 'A';
    int i = -25;
    short int s = 100;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 5.5f;
    double d = 12.25;

    printf("--- Sizes (in bytes) ---\n");
    printf("char         : %zu\n", sizeof(c));
    printf("int          : %zu\n", sizeof(i));
    printf("short int    : %zu\n", sizeof(s));
    printf("long int     : %zu\n", sizeof(l));
    printf("unsigned int : %zu\n", sizeof(u));
    printf("float        : %zu\n", sizeof(f));
    printf("double       : %zu\n", sizeof(d));

    printf("\n--- Sample Arithmetic ---\n");
    printf("i + s = %d\n", i + s);
    printf("u - 10 = %u\n", u - 10);
    printf("l * 2 = %ld\n", l * 2);
    printf("d / f = %.2f\n", d / f);
    printf("u %% 7 = %u\n", u % 7);

    return 0;
}