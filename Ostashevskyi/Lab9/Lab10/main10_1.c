#include <stdio.h>

int my_strlen(const char *str) {
    const char *p = str;
    while (*p != '\0') {
        p++;
    }
    return p - str;
}

int main(void) {
    char str[256];

    printf("Vvedit strichku: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int len = my_strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
            len--;
        }

        printf("Dovzhyna strichky: %d\n", len);
    }

    return 0;
}
