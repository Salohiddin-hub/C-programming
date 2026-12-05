#include <stdio.h>

int main(void) {
    int m = 9876;
    float y = 98.7654f;
    char name[] = "ANIL KUMAR GUPTA";

    printf("[%6d] | [%-6d] | [%06d]\n", m, m, m);
    printf("[%7.2f] | [%-7.2f] | [%*.*f]\n", y, y, 7, 2, y);
    printf("[%.4s] | [%15.10s] | [%-15.10s]\n", name, name, name);
    printf("Flaglar: %+d | %#x | %#o\n", 42, 255, 64);
    return 0;
}