#include <stdio.h>

typedef float REAL;   
typedef int INTEGER;  

int main(void) {
    REAL price = 12.50;
    INTEGER number = 4;
    
    printf("Total: %.2f\n", price * number);
    return 0;
}