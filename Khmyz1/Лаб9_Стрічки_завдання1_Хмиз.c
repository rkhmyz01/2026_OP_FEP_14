#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[256];

    printf("Vvedit pryslivia (7+ sliv):\n");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;

    char *word = strtok(text, " ,.!?;:-\n");
    while (word != NULL) {
        for (int i = (int)strlen(word) - 1; i >= 0; i--)
            putchar(word[i]);
        putchar('\n');
        word = strtok(NULL, " ,.!?;:-\n");
    }
    return 0;
}
