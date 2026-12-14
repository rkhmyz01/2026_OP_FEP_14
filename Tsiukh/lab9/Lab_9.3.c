#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_valid_email(const char* email) {
    const char* at = strchr(email, '@');
 
    if (!at || at == email || at != strrchr(email, '@') || *(at + 1) == '\0') {
        return 0;
    }

    
    for (const char* p = email; p < at; p++) {
        if (!isalnum((unsigned char)*p) && *p != '.' && *p != '_' && *p != '-') {
            return 0;
        }
    }
    if (email[0] == '.' || *(at - 1) == '.') return 0;

    
    const char* domain = at + 1;
    int dots = 0;
    for (int i = 0; domain[i] != '\0'; i++) {
        char c = domain[i];
        if (c == '.') {
            if (i == 0 || domain[i + 1] == '\0' || domain[i + 1] == '.') return 0;
            dots++;
        }
        else if (!isalnum((unsigned char)c) && c != '-') {
            return 0;
        }
    }

    
    return (dots == 1 || dots == 2);
}

int main() {
    char email[256];

    printf("Enter email: ");
    fgets(email, sizeof(email), stdin);
    email[strcspn(email, "\r\n")] = '\0';

    if (is_valid_email(email)) {
        printf("Valid email\n");
    }
    else {
        printf("Invalid email\n");
    }

    return 0;
}