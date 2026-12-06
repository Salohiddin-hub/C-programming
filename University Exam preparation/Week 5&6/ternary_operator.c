#include <stdio.h>

#define MAXLOAN 50000

int main(void) {
    long int loan1 = 0, loan2 = 20000, loan3 = 45000;
    long int sancloan, sum23;

    sum23 = loan2 + loan3;
    
    sancloan = (loan1 > 0) ? 0 : ((sum23 > MAXLOAN) ? MAXLOAN - loan2 : loan3);

    printf("Previous loans: %ld, %ld\n", loan1, loan2);
    printf("Loan requested: %ld\n", loan3);
    printf("Loan sanctioned: %ld\n", sancloan);
    return 0;
}