#include <stdio.h>

void calculate(void) {
    int simple = 10;         // Every time it returns 10 (auto)
    static int statik = 10; // Only first time it returns 10 

    simple = simple + 5;
    statik = statik + 5;

    printf("Simple = %d, Statik = %d\n", simple, statik);
}

int main(void) {
    calculate(); // 1-calling
    calculate(); // 2-calling
    calculate(); // 3-caliing
    return 0;
}