#include <stdio.h>

long long factorial(int n);

int main(void) {
    int n = 5;
    printf("%d! = %lld\n", n, factorial(n));
    return 0;
}

long long factorial(int n) {
    if (n <= 1) {
        return 1; // Base Case: to'xtash nuqtasi!
    }
    return n * factorial(n - 1); // Recursive Call
}