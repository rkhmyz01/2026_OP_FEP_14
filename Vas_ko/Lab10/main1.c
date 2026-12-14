
#include <stdio.h>
#include <windows.h>

int stringLength(char *str) {
    int length = 0;

    while (*str != '\0') {
        length++;
        str++;
    }

    return length;
}

int main(void) {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char text[100];

    printf("Введіть стрічку: ");
    fgets(text, sizeof(text), stdin);

    int length = stringLength(text);

    if (length > 0 && text[length - 1] == '\n') {
        length--;
    }

    printf("Довжина стрічки: %d\n", length);

    return 0;
}
