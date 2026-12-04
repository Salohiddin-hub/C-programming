#include <stdio.h>

int main(void) {
    int p, q, s;
    p = q = s = 5; // Valid: evaluated right-to-left, so all become 5

    int garbage; // Uninitialized (auto)
    printf("p=%d, q=%d, s=%d\n", p, q, s);
    printf("Uninitialized variable: %d\n", garbage); // Outputs a random garbage value
    return 0;
}