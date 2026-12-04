#include <stdio.h>

extern int global_number; // Forward declaration of the global variable defined below

int main(void) {
    register int i; // Stored in a CPU register (for fast loop execution)
    for (i = 0; i < 3; i++) {
        global_number += 10;
    }
    printf("Global number = %d\n", global_number);
    return 0;
}

int global_number; // Uninitialized, so it automatically defaults to 0!