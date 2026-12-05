#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    printf("Enter only one symbol: ");
    ch = getchar(); // 

    if (isalpha(ch)) {
        printf("This is a letter. Opposite: ");
        if (islower(ch))
            putchar(toupper(ch));
        else
            putchar(tolower(ch));
        putchar('\n');
    } else if (isdigit(ch)) {
        printf("This is a number.\n");
    } else {
        printf("This is a symbol (not alphanumeric).\n");
    }
    return 0;
}