#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_valid_char(char c, int is_prefix) {
    if ((unsigned char)c > 127) {
        return 0;
    }
    if (isalnum((unsigned char)c) || c == '.' || c == '-') {
        return 1;
    }
    if (is_prefix && c == '_') {
        return 1;
    }
    return 0;
}

int validate_email(const char *email) {
    int len = strlen(email);
    if (len < 5) return 0;

    const char *at_ptr = strchr(email, '@');
    if (at_ptr == NULL || at_ptr == email || strchr(at_ptr + 1, '@') != NULL) {
        return 0;
    }

    int at_index = at_ptr - email;

    if (email[0] == '.' || email[at_index - 1] == '.') {
        return 0;
    }
    for (int i = 0; i < at_index; i++) {
        if (!is_valid_char(email[i], 1)) {
            return 0;
        }
        if (email[i] == '.' && email[i + 1] == '.') {
            return 0;
        }
    }

    const char *domain = at_ptr + 1;
    int domain_len = strlen(domain);
    if (domain_len < 3) return 0;

    if (domain[0] == '.' || domain[domain_len - 1] == '.' ||
        domain[0] == '-' || domain[domain_len - 1] == '-') {
        return 0;
    }

    int dot_count = 0;
    for (int i = 0; i < domain_len; i++) {
        if (!is_valid_char(domain[i], 0)) {
            return 0;
        }
        if (domain[i] == '.') {
            dot_count++;
            if (domain[i + 1] == '.') {
                return 0;
            }
        }
    }

    if (dot_count < 1) {
        return 0;
    }

    return 1;
}

int main(void) {
    char email[100];

    printf("Vvedit adresu elektronnoi poshty: ");
    scanf("%99s", email);

    if (validate_email(email)) {
        printf("Adresa '%s' ye PRAVYLNOYU.\n", email);
    } else {
        printf("Adresa '%s' ye NEPRAVYLNOYU.\n", email);
    }

    return 0;
}
