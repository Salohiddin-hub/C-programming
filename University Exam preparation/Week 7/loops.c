#include <stdio.h>

int main(void) {
    /* 1. WHILE LOOP (Entry-controlled) */
    int n = 1, sum_while = 0;       // 1. Initialization
    while (n <= 10) {               // 2. Test condition
        sum_while += n * n;         // 3. Body
        n++;                        // 4. Update
    }

    /* 2. DO...WHILE LOOP (Exit-controlled — oxirida ; bo'lishi SHART!) */
    int k = 1, sum_do = 0;
    do {
        sum_do += k * k;
        k++;
    } while (k <= 10);              // <-- Do not forget this(;)!

    /* 3. FOR LOOP  */
    int sum_for = 0;
    for (int i = 1; i <= 10; i++) { // (init; test; update) -> oxirida ; YO'Q!
        sum_for += i * i;
    }

    printf("While = %d | Do-While = %d | For = %d\n", sum_while, sum_do, sum_for);
    return 0;
}