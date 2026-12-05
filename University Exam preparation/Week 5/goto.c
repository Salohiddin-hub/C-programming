#include <stdio.h>
#include <math.h>

/* Calculating root of five numbers via goto */
int main(void) {
    double values[5] = {50.75, 40.0, -3.0, 75.0, 11.25};
    double x, y;
    int count = 0;

read:
    x = values[count];
    if (x < 0)
        printf("Value %d (%.2lf) is negative\n", count + 1, x);
    else {
        y = sqrt(x);
        printf("%.2lf\t%.6lf\n", x, y);
    }
    count++;
    if (count < 5)
        goto read; // Backward jump 

    printf("End of computation\n");
    return 0;
}