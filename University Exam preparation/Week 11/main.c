#include <stdio.h>

int main(void) {
    char word[10];
    char line[50];

    printf("Ikki so'z kiriting (masalan, New York): ");
    scanf("%5s", word); // Faqat 5 ta harf oladi: "New" (bo'sh joyda to'xtaydi)
    while (getchar() != '\n'); // Buferdagi qolgan " York\n" ni tozalash!

    printf("Butun gap kiriting: ");
    scanf("%[^\n]", line); // Bo'sh joylar bilan birga to'liq o'qiydi

    printf("word = %s\n", word);
    printf("line = %s\n", line);
    return 0;
}