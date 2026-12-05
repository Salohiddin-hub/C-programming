#include <stdio.h>

#define ROWMAX 12
#define COLMAX 10

int main(void) {
    int row = 1, column, y;
    printf("              MULTIPLICATION TABLE\n");
    printf("----------------------------------------------\n");

    do {                            //  cycle out (rows: 1..12)
        column = 1;
        do {                        //  cycle inside (columns: 1..10)
            y = row * column;
            printf("%4d", y);
            column++;
        } while (column <= COLMAX);
        printf("\n");
        row++;
    } while (row <= ROWMAX);

    return 0;
}