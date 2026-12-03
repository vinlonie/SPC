#include <stdio.h>

int globalCount = 10;

void testClasses(void) {
    auto int a = 1;
    static int s = 1;
    register int r = 1;

    printf("auto: %d | static: %d | register: %d\n", a, s, r);

    a++;
    s++;
    r++;
}

int main(void) {
    extern int globalCount;

    printf("Initial extern globalCount: %d\n\n", globalCount);

    testClasses();
    testClasses();
    testClasses();

    globalCount += 5;
    printf("\nModified extern globalCount: %d\n", globalCount);

    return 0;
}