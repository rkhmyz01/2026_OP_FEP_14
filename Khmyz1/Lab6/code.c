#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void)
{
    char text[200];
    int vow = 0, cons = 0;

    printf("Type your text: ");
    fgets(text, sizeof(text), stdin);

    for (int k = 0; text[k] != '\0'; k++)
    {
        char letter = tolower((unsigned char)text[k]);

        if (!isalpha((unsigned char)letter))
            continue;

        if (strchr("aeiou", letter))
            vow++;
        else
            cons++;
    }

    printf("Vowels: %d\nConsonants: %d\n", vow, cons);
    return 0;
}