#include <stdio.h>

int main(void) {
    int a = 10, b = 3;

    printf("--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators (1 = True, 0 = False) ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 5) && (b < 5) : %d\n", (a > 5) && (b < 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a == b)          : %d\n", !(a == b));

    printf("\n--- Assignment Operators ---\n");
    int c = a;
    printf("c = a   -> %d\n", c);
    c += b;
    printf("c += b  -> %d\n", c);
    c -= b;
    printf("c -= b  -> %d\n", c);
    c *= b;
    printf("c *= b  -> %d\n", c);
    c /= b;
    printf("c /= b  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 5;
    printf("Initial x : %d\n", x);
    printf("++x       : %d\n", ++x);
    printf("x++       : %d (now x = %d)\n", x++, x);
    printf("--x       : %d\n", --x);
    printf("x--       : %d (now x = %d)\n", x--, x);

    printf("\n--- Bitwise Operators (a = 10 [1010], b = 3 [0011]) ---\n");
    printf("a & b  (AND)         : %d\n", a & b);
    printf("a | b  (OR)          : %d\n", a | b);
    printf("a ^ b  (XOR)         : %d\n", a ^ b);
    printf("~a     (NOT)         : %d\n", ~a);
    printf("a << 1 (Left Shift)  : %d\n", a << 1);
    printf("a >> 1 (Right Shift) : %d\n", a >> 1);

    return 0;
}