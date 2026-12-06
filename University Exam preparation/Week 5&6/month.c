#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char month[12][20] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    int i = 6; // Ex: 6 (June)

    if (i < 1 || i > 12) {
        printf("Incorrect value!!\n");
        exit(0);
    }

    if (i != 12)
        printf("%s followed by %s\n", month[i - 1], month[i]);
    else
        printf("%s followed by %s\n", month[i - 1], month[0]);

    return 0;
}