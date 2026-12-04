#include <stdio.h>

#define PI 3.14        // NO "=" |  NO ";"
const int MAX = 100;   // There is "=" | ";" 
int main(void) {
    // MAX = 200; -> Error!
    printf("PI = %.2f, \nMAX = %d\n", PI, MAX);
    return 0;
}