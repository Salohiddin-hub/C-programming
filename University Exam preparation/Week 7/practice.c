/* Write a complete C program to read a four-digit integer from the user and print the sum of its digits. 
(Hint: Use / and % operators.) */
#include <stdio.h>

int main()
{
    int number;
    int sum=0, digit;
    printf("Enter a number: ");
    scanf("%d", &number);
    while(number)
    {
        digit=number%10;
        sum+=digit;
        number/=10;
    }
    printf("\nSum of digits: %d", sum);
    return 0;
}