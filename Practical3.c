#include <stdio.h>

#define PI 3.14      // constant for PI
#define GREETING "Hello!"

int main(void) {
    // This is a single-line comment (ignored by the compiler)
    int radius = 5;
    float area = PI * radius * radius;

    /* This is a multi-line comment.
       Comments explain code to humans and are completely removed before compiling. */
    printf("%s\n", GREETING);
    printf("Circle area: %.2f\n", area);

    // printf("This line will not run because it is commented out.\n");

    return 0;
}