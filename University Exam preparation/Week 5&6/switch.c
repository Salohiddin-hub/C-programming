#include <stdio.h>

int main(void) {
    char grade = 'B';

    switch (grade) {
        case 'A':
            printf(" 90-100\n");
            break;
        case 'B':
        case 'C': // As there is no break, B and C prints same output
            printf("70-89\n");
            break;
        case 'F':
            printf("Fail (< 60)\n");
            break;
        default:
            printf("Not valid input!\n");
            break;
    }
    return 0;
}