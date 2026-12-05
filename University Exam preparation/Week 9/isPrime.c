#include <stdio.h>

int main(){

    int n, isPrime=1;
        
    printf("Enter the number: ");
    scanf("%d", &n);

    if (n<=1)
    {
        isPrime=0;
    }
    else
    {
        for (int i =2; i<n; ++i)
        {
            if (n%i == 0)
            {
                isPrime=0;
                break;
            }
        }    
    }
    
    if (isPrime == 1)
    {
        printf("\nThis is prime number");
    }
    else
    {
        printf("This not a prime number");
    }
    return 0;
}
