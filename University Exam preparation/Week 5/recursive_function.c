#include <stdio.h>

int GCD(int a, int b) {
    if (b > a)
        return GCD(b, a);
    if (b == 0)
        return a;
    else
        return GCD(b, a % b);
}

int main(void) {
    int num1 = 18, num2 = 12;
    printf("GCD of %d and %d is %d\n", num1, num2, GCD(num1, num2));
    return 0;
}