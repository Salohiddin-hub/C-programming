// /*
// Problem: Odd & Even Number File Splitter (Worked-Out Problem 13.2 Style)
// Write a C program that performs the following file operations:
// 1. Read N (1 <= N <= 20) and N integers from the user. Write all N integers into a file named 
// "numbers.txt" (opened in "w" mode, separated by spaces) and close the file.
// 2. Reopen "numbers.txt" in "r" mode (verify fp != NULL). Also open two output files: "even.txt"
//  ("w" mode) and "odd.txt" ("w" mode).
// 3. Read all integers from "numbers.txt" using fscanf(fp, "%d", &num) != EOF:
//   - If num % 2 == 0, write num to "even.txt".
//   - Otherwise, write num to "odd.txt".
// 4. Close all three files.
// 5. Finally, reopen "even.txt" and "odd.txt" in "r" mode, print their contents on the screen, 
// and print the total byte size of "numbers.txt" using ftell().
// */
// #include <stdio.h>
// int main()
// {
//     FILE *number, *even, *odd;
//     int num;
//     number=fopen("number.text", "w");
//     for (int i=1; i<=20; i++)
//     {
//         scanf("%d", &num);
//         fprintf(number, " %d ", num);
//     }
//     fclose(number);

//     number=fopen("number.text", "r");
//     even=fopen("even.text", "w");
//     odd=fopen("odd.text", "w");
    
//     if (number == NULL)
//     {
//         printf("File did not open....");
//         return 1;
//     }
//     while (fscanf(number, "%d", &num)!= EOF)
//     {
//         if ((num%2)==0)
//         {
//             fprintf(even, "%d", num);
//         }
//         else
//         {
//             fprintf(odd, "%d", num);
//         }
//     }

//     fclose(number);
//     fclose(even);
//     fclose(odd);
    
//     even=fopen("even.text", "r");
//     if (even == NULL){
//         printf("File did not open");
//         return 1;
//     }
//     while(fscanf(even, "%d", &num) != EOF){
//         printf("%d ", even);
//     }
//     fclose(even);
//     odd=fopen("odd.text", "r");
//     if (odd == NULL){
//         printf("File did not open");
//         return 1;
//     }
//     while(fscanf(odd, "%d", &num) != EOF){
//         printf("%d ", odd);
//     }
//     fclose(odd);
// }


#include <stdio.h>

int main()
{
    FILE *number, *even, *odd;
    int n, num;
    
    printf("N ni kiriting (1-20): ");
    scanf("%d", &n);

    number = fopen("numbers.txt", "w"); 
    for (int i = 0; i < n; i++)         
    {
        scanf("%d", &num);
        fprintf(number, "%d ", num);
    }
    fclose(number);

    number = fopen("numbers.txt", "r");
    even = fopen("even.txt", "w");
    odd = fopen("odd.txt", "w");
    
    if (number == NULL || even == NULL || odd == NULL)
    {
        printf("File did not open....\n");
        return 1;
    }

    while (fscanf(number, "%d", &num) != EOF)
    {
        if ((num % 2) == 0)
        {
            fprintf(even, "%d ", num);
        }
        else
        {
            fprintf(odd, "%d ", num);
        }
    }

    fclose(number);
    fclose(even);
    fclose(odd);
    
    even = fopen("even.txt", "r");
    if (even == NULL) {
        printf("File did not open\n");
        return 1;
    }
    printf("Even: ");
    while (fscanf(even, "%d", &num) != EOF) {
        printf("%d ", num); 
    }
    fclose(even);

    
    odd = fopen("odd.txt", "r"); 
    if (odd == NULL) {
        printf("File did not open\n");
        return 1;
    }
    printf("\nOdd: ");
    while (fscanf(odd, "%d", &num) != EOF) {
        printf("%d ", num); 
    }
    fclose(odd);
    number = fopen("numbers.txt", "r");
    if (number != NULL) {
        fseek(number, 0, SEEK_END);
        printf("\nnumbers.txt size: %ld bytes\n", ftell(number));
        fclose(number);
    }

    return 0;
}