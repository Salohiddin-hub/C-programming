#include <stdio.h>
#include <math.h>

/* Function prototypes for each topic in Chapter 4 */
void arithmetic_and_modulo(void);
void relational_and_logical(void);
void shorthand_and_inc_dec(void);
void ternary_bitwise_special(void);
void precedence_and_casting(void);
void math_library_functions(void);

int main(void) {
    printf("====================================================\n");
    printf("   CHAPTER 4: OPERATORS & EXPRESSIONS (ALL-IN-ONE)  \n");
    printf("====================================================\n\n");

    arithmetic_and_modulo();
    relational_and_logical();
    shorthand_and_inc_dec();
    ternary_bitwise_special();
    precedence_and_casting();
    math_library_functions();

    return 0;
}

/* 1. Arithmetic, Integer Division, Negative Modulo & Mixed-Mode */
void arithmetic_and_modulo(void) {
    int a = 14, b = 4;
    int total_days = 265;

    printf("--- 1. ARITHMETIC & MODULO ---\n");
    printf("Integer division: 14 / 4 = %d (decimal truncated)\n", a / b);
    printf("Modulo remainder: 14 %% 4 = %d\n", a % b);

    /* Sign of modulo always follows the first operand (dividend) */
    printf("Negative modulo: -14 %% 3 = %d | 14 %% -3 = %d\n", -14 % 3, 14 % -3);

    /* Mixed-mode vs Unmixed arithmetic */
    printf("Unmixed (15 / 10) = %d | Mixed (15 / 10.0) = %.1f\n", 15 / 10, 15 / 10.0);

    /* Worked-Out Problem 4.1: Convert days to months and days */
    printf("%d days = %d months and %d days\n\n", total_days, total_days / 30, total_days % 30);
}

/* 2. Relational Operators, Complements & Logical Operators */
void relational_and_logical(void) {
    int x = 5, y = 10;

    printf("--- 2. RELATIONAL & LOGICAL ---\n");
    /* Relational expressions evaluate to 1 (TRUE) or 0 (FALSE) */
    printf("10 < 7 + 5 evaluates to: %d\n", 10 < 7 + 5);

    /* Relational complements: !(x < y) is equivalent to (x >= y) */
    printf("!(x < y) is %d, which equals (x >= y): %d\n", !(x < y), x >= y);

    /* Logical operators: any non-zero value is TRUE */
    int expr = (5 <= 8 && 6 != 5); /* Worked-Out Problem 4.5 */
    printf("5 <= 8 && 6 != 5 evaluates to: %d\n", expr);
    printf("Non-zero logic (-5 && 10): %d | (0 || -3): %d\n\n", (-5 && 10), (0 || -3));
}

/* 3. Shorthand Assignment & Prefix/Postfix Increment-Decrement */
void shorthand_and_inc_dec(void) {
    int m = 5, y;
    int seq = 2;

    printf("--- 3. SHORTHAND, PREFIX & POSTFIX ---\n");
    /* Prefix: increments first, then assigns */
    y = ++m;
    printf("Prefix (y = ++m):  y = %d, m = %d\n", y, m);

    /* Postfix: assigns first, then increments */
    m = 5;
    y = m++;
    printf("Postfix (y = m++): y = %d, m = %d\n", y, m);

    /* Worked-Out Problem 4.2: Shorthand *= operator */
    printf("Squares sequence using *= : ");
    while (seq < 100) {
        printf("%d ", seq);
        seq *= seq; /* Equivalent to seq = seq * seq */
    }
    printf("\n\n");
}

/* 4. Conditional (?:), Bitwise, Comma (,) & sizeof Operators */
void ternary_bitwise_special(void) {
    int a = 10, b = 15;
    int max = (a > b) ? a : b; /* Ternary operator */

    int bit1 = 5; /* Binary: 0101 */
    int bit2 = 3; /* Binary: 0011 */

    int p, q, comma_val;
    /* Comma operator evaluates left-to-right and returns the rightmost value */
    comma_val = (p = 10, q = 5, p + q);

    printf("--- 4. TERNARY, BITWISE & SPECIAL OPERATORS ---\n");
    printf("Ternary max of %d and %d: %d\n", a, b, max);
    printf("Bitwise (5 & 3) = %d | (5 | 3) = %d | (5 ^ 3) = %d\n", bit1 & bit2, bit1 | bit2, bit1 ^ bit2);
    printf("Bitwise Shift: (5 << 1) = %d | (5 >> 1) = %d\n", bit1 << 1, bit1 >> 1);
    printf("Comma operator result: %d (p=%d, q=%d)\n", comma_val, p, q);
    printf("sizeof(long int) = %zu bytes | sizeof(double) = %zu bytes\n\n", sizeof(long int), sizeof(double));
}

/* 5. Operator Precedence, Implicit Promotion & Explicit Type Casting */
void precedence_and_casting(void) {
    /* Worked-Out Problem 4.4: Precedence with and without parentheses */
    float a = 9, b = 12, c = 3;
    float x = a - b / 3 + c * 2 - 1;          /* 9 - 4 + 6 - 1 = 10.0 */
    float z = a - (b / (3 + c) * 2) - 1;      /* 9 - (12 / 6 * 2) - 1 = 4.0 */

    /* Explicit Type Casting */
    int male = 21, female = 4;
    float exact_ratio = (float)male / female; /* Prevents integer truncation */
    double raw_val = 27.6;
    int rounded = (int)(raw_val + 0.5);       /* Rounding trick using cast */

    /* Worked-Out Problem 4.7: Harmonic series sum = 1/1 + 1/2 + ... + 1/10 */
    float harmonic_sum = 0.0f;
    for (int n = 1; n <= 10; ++n) {
        harmonic_sum += 1 / (float)n;
    }

    printf("--- 5. PRECEDENCE & TYPE CASTING ---\n");
    printf("Without parentheses: %.2f | With parentheses: %.2f\n", x, z);
    printf("Explicit cast (float)21 / 4 = %.2f\n", exact_ratio);
    printf("Rounding 27.6 via (int)(val + 0.5) = %d\n", rounded);
    printf("Harmonic series sum (n=10): %.4f\n\n", harmonic_sum);
}

/* 6. Standard Mathematical Functions (<math.h>) */
void math_library_functions(void) {
    printf("--- 6. MATH LIBRARY (<math.h>) ---\n");
    printf("ceil(4.1)  = %.1f  (round up)\n", ceil(4.1));
    printf("floor(4.9) = %.1f  (round down)\n", floor(4.9));
    printf("fabs(-7.5) = %.1f  (absolute value)\n", fabs(-7.5));
    printf("fmod(5.5, 2.0) = %.1f (floating-point remainder)\n", fmod(5.5, 2.0));
    printf("pow(2, 5)  = %.1f | sqrt(81) = %.1f\n", pow(2, 5), sqrt(81));
    printf("log(2.71828) = %.2f | log10(100) = %.1f\n", log(2.71828), log10(100));
}