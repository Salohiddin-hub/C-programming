/*
Write a complete C program that performs the following operations on a 3x3 integer matrix:

1. Read all 3x3 elements of matrix A from the user using nested for loops.

2. Print the original matrix A in a clean grid format, along with the sum of each row 
and the sum of each column.

3. Compute and print the Transpose of matrix A (store it in a new matrix T[3][3] 
where T[i][j] = A[j][i]).

4. Copy all 9 elements of matrix A into a 1D array arr[9], sort arr in ascending 
order using Bubble Sort, and print:
   - The sorted 1D array.
   - The Median element (arr[4], since 9 is odd).
*/
#include <stdio.h>

int main()
{
    int A[3][3], B[3], T[3][3], arr[9], count=0;

    // 1. Read all 3x3 elements of matrix A
    printf("Enter the elements of array: ");
    for (int i= 0; i<3; ++i)
    {
        for (int j=0; j<3; ++j)
        {
            scanf("%d", &A[i][j]);
        }
    }
    
    // 2. Print the original matrix A in a clean grid format
    for (int i= 0; i<3; ++i)
    {
        int sum_r=0, sum_c=0;

        for (int j=0; j<3; ++j)
        {
            printf(" %d ", A[i][j]);
            sum_r+=A[i][j];
            sum_c+=A[j][i];
            T[i][j]=A[j][i];
            arr[count]=A[i][j];
            ++count;
        }
    

        printf("  | Row sum: %d", sum_r);
        printf("\n");
        B[i]=sum_c;
    }
    printf("-------------------------");
    printf("\nColumn sum: \n"); 
    for (int i=0; i<3; ++i)
    {
       printf(" %d ", B[i]);
    }
    
    //3. Compute and print the Transpose of matrix A
    printf("\nTranspose of matrix A\n");
    for (int i= 0; i<3; ++i)
    {
        for (int j=0; j<3; ++j)
        {
            T[i][j]=A[j][i];
            printf(" %d ", T[i][j]);    
        }
        printf("\n");
    }
    
    //4. Copy all 9 elements of matrix A into a 1D array arr[9], sort arr
    printf("\n1D Sorted Array:");
    for (int i=0; i<count; ++i)
    {   
        for (int j=0; j<count-1; ++j)
        {   
            if (arr[j]>arr[j+1])
            {
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;      
            }
        }
    }
    for (int i=0; i<count; ++i)
    {
        printf(" %d ", arr[i]);
    }
 
    printf("\nMedian: ");
    
    if ((count % 2) == 0)
    {
        float m=(arr[count/2-1]+arr[count/2])/2.0f;
        printf("%.2f\n", m);
    }
    else
    {
        int m=arr[count/2];
        printf(" %d\n", m);
    }
    
    return 0;
}