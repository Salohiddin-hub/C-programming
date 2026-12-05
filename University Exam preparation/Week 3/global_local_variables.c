#include <stdio.h>

int x = 100; // Global variable

void test(void) {
    printf("Global x inside test() = %d\n", x);
}

int main(void) {
    int x = 25; // local variable (global x is temporarily closed)
    printf("Local x inside main() = %d\n", x);
    test();
    return 0;
}