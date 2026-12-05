#include <stdio.h>
/*Write a complete C program that continuously reads positive integers 
from the user until the user enters 0 (sentinel value to stop): */
int main(){

    int number, isPrime=1, sum =0, count=0;
    int primes[100];
    
    while(1)
    {   
        printf("\nEnter your number or press 0 to stop the program: ");
        scanf("%d", &number);
        if ( number < 0)
        {
            printf("\nNegative ignored!");
            isPrime=0;
            continue;
        }

        else if (number==1)
        {
            isPrime=0;
            printf("\n%d is not Prime", number);
            continue;
        }

        else if (number==0)
        {
            break;
        }
        isPrime=1;
        for (int i=2; i<number; ++i)
        {
            if (number % i == 0)
            {
                isPrime=0;
                break;
            }
            
        }
        
        if (isPrime==1)
        {
            printf("%d is Prime\n", number);
            primes[count]=number;
            sum+=number;
            count+=isPrime;    
        }
        else if (isPrime==0)
        {
            printf("%d is not Prime\n", number);
        }
        

    }
    if (count>0)
    {
        float average=(float) sum/count;
        printf("\nPrime numbers entered: ");
        for (int k=0; k<count; ++k )
        {
            printf(" %d ",primes[k]);
        }
        printf("\nThe sum of prime numbers: %d", sum);
        printf("\nThe number of prime numbers: %d", count);
        printf("\nThe average of the prime number: %1.2f", average);
    }
    else
    {
        printf("\nNo prime numbers were entered.\n");
        printf("\nThe sum of prime numbers: %d", sum);
        printf("\nThe number of prime numbers: %d", count);
    }
    
    return 0;
}
