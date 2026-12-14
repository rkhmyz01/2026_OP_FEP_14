#include <stdio.h>
#include <string.h>
#include <ctype.h>

int checkEmail(const char *s)
{
    const char *at = strchr(s, '@');

    /* rivno odyn '@' i neporozhnii prefiks */
    if (at == NULL || at == s || strchr(at + 1, '@') != NULL)
        return 0;

    for (const char *p = s; p < at; p++)
        if (!isalnum((unsigned char)*p) && strchr("._-", *p) == NULL)
            return 0;

    if (s[0] == '.' || at[-1] == '.' || strstr(s, "..") != NULL)
        return 0;

    int dots = 0, part = 0;   /* part - dovzhyna chastyny domenu */
    for (const char *p = at + 1; *p != '\0'; p++) {
        if (*p == '.') {
            if (part == 0)
                return 0;
            dots++;
            part = 0;
        } else if (isalnum((unsigned char)*p) || *p == '-') {
            part++;
        } else {
            return 0;
        }
    }
    return part > 0 && (dots == 1 || dots == 2);
}

int main(void)
{
    char email[100];

    printf("Vvedit email: ");
    if (scanf("%99s", email) != 1)
        return 1;

    if (checkEmail(email))
        printf("Adresa pravylna\n");
    else
        printf("Adresa nepravylna\n");
    return 0;
}
