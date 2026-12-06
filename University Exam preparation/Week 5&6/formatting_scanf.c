#include <stdio.h>

int main(void) {
    int a, b, p, q, r;
    // If 123 456 789 are entered, 456 will  be dropped!
    printf("Enter 4 numbers (ex: 123 456 789): ");
    scanf("%d %*d %d", &a, &b);
    printf("a = %d, b = %d (Number in the middle is dropped)\n", a, b);


    printf("Enter a 9-digit number (123456789): ");
    scanf("%3d %4d %3d", &p, &q, &r);
    printf("p = %d, q = %d, r = %d\n", p, q, r);
    return 0;
}