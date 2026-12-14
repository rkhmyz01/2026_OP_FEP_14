#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

int is_valid_char(char c, int is_prefix) {
    if (isalnum((unsigned char)c)) return 1; 
    if (c == '.' || c == '-') return 1;
    if (is_prefix && c == '_') return 1;
    return 0;
}

int validate_email(const char *email) {
    int len = strlen(email);
    if (len < 5) return 0;

    const char *at_ptr = strchr(email, '@');
    if (at_ptr == NULL) return 0;

    if (strrchr(email, '@') != at_ptr) return 0;

    int at_index = at_ptr - email;
    if (at_index == 0 || email[0] == '.' || email[at_index - 1] == '.') return 0;

    for (int i = 0; i < at_index; i++) {
        if (!is_valid_char(email[i], 1)) return 0;
        if (email[i] == '.' && email[i + 1] == '.') return 0; 
    }

    const char *domain = at_ptr + 1;
    int domain_len = strlen(domain);
    if (domain_len < 3) return 0; 

    if (domain[0] == '.' || domain[0] == '-' || 
        domain[domain_len - 1] == '.' || domain[domain_len - 1] == '-') {
        return 0;
    }

    int dot_count = 0;
    for (int i = 0; i < domain_len; i++) {
        if (!is_valid_char(domain[i], 0)) return 0;
        if (domain[i] == '.') {
            dot_count++;
            if (domain[i + 1] == '.') return 0; 
        }
    }

    if (dot_count < 1 || dot_count > 2) return 0;

    return 1;
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    char email[100];
    printf("Введіть адресу електронної пошти:\n> ");
    fgets(email, sizeof(email), stdin);
    email[strcspn(email, "\r\n")] = '\0';

    if (validate_email(email)) {
        printf("Результат: Адреса \"%s\" ПРАВИЛЬНА.\n", email);
    } else {
        printf("Результат: Адреса \"%s\" НЕПРАВИЛЬНА.\n", email);
    }

    return 0;
}