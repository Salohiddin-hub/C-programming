#include <stdio.h>
#include <string.h>

int main()
{
    int vowel = 0, consonants = 0, digits = 0, sum = 0, i = 0, spaces = 0;
    char text[100];

    printf("Enter your text: ");
    scanf("%99[^\n]", text);

    while (text[i] != '\0')
    {
        char ch = text[i];

        
        if (ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' || 
            ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O' || 
            ch == 'u' || ch == 'U')
        {
            vowel++;
        }
      
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            consonants++;
        }
       
        else if (ch >= '0' && ch <= '9')
        {
            digits++;
            sum += ch - '0';
        }
       
        else if (ch == ' ')
        {
            spaces++;
        }

        i++; 
    }

   
    int words = (strlen(text) > 0) ? (spaces + 1) : 0;

    printf("\nThe number of vowels: %d", vowel);
    printf("\nThe number of consonants: %d", consonants);
    printf("\nThe number of digits: %d", digits);
    printf("\nThe sum of digits: %d", sum);
    printf("\nThe number of words: %d\n", words);

    char word[30];
    printf("\nEnter a word (max 29 letters): ");
    scanf("%29s", word);

    int left = 0, right = strlen(word) - 1, is_pal = 1;

    while (left < right)
    {
        if (word[left] != word[right])
        {
            is_pal = 0;
            break; 
        }
        left++;
        right--;
    }

    if (is_pal == 1)
    {
        printf("\n%s is Palindrome.", word);
    }
    else
    {
        printf("\n%s is not Palindrome.", word);
    }

   
    for (int j = 0; word[j] != '\0'; j++)
    {
        if (word[j] >= 'a' && word[j] <= 'z')
        {
            word[j] = word[j] - 32;
        }
    }
    printf("\nUppercase word: %s\n", word);

    return 0;
}