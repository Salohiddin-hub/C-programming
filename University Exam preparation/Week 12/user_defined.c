#include <stdio.h>

//1.Without Return, Without Parameter
void showHeader(void);
//2.Without Return, with Parameter
void printDifference(int a, int b);
//3.With Return, Without Parameter
int readNumber(void);
//4.With Return, With Parameter
int findMax(int a, int b, int c);

int main()
{
    showHeader();

    int number1=readNumber();
    int number2=readNumber();

    printDifference(number1, number2);
    
    int max=findMax(5, 1, 22);
    printf("\nMax: %d", max);
}
void showHeader(void)
{
    printf("=== SIMPLE CALCULATOR ===");
}
void printDifference(int a, int b)
{   
    printf("\nDifference: %d", a-b);
}
int readNumber(void)
{
    int n;
    printf("\nEnter an integer: ");
    scanf("%d", &n);
    return n;
}
int findMax(int a, int b, int c)
{
    int maximum=a;
    if (b>=maximum)
    {
        maximum=b;
    }
    if(c>=maximum)
    {
        maximum=c;
    }
    return maximum;
}