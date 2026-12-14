#include <stdio.h>
#include <string.h>

int length(const char *s)
{
    const char *end = s;
    while (*end)
        end++;
    return (int)(end - s);
}

int main(void)
{
    char text[200];

    printf("Vvedit riadok: ");
    if (fgets(text, sizeof(text), stdin) == NULL)
        return 1;
    text[strcspn(text, "\n")] = '\0';

    printf("Dovzhyna: %d\n", length(text));
    return 0;
}
