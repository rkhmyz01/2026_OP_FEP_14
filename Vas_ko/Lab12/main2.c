#include <stdio.h>
#include <string.h>
#include <windows.h>

#define MAX_LINES 100
#define MAX_LENGTH 256

void reverseString(char str[]) {
    int len = strlen(str);

    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    FILE *fp;
    FILE *out;

    char lines[MAX_LINES][MAX_LENGTH];
    int count = 0;
    int totalChars = 0;

    fp = fopen("mfile.txt", "r");

    if (fp == NULL) {
        printf("Помилка відкриття mfile.txt!\n");
        return 1;
    }

    printf("Вміст файлу:\n\n");

    while (count < MAX_LINES &&
           fgets(lines[count], MAX_LENGTH, fp) != NULL) {

        lines[count][strcspn(lines[count], "\n")] = '\0';

        int len = strlen(lines[count]);

        if (len > 0 && lines[count][len - 1] == '\r') {
            lines[count][len - 1] = '\0';
        }

        printf("%s\n", lines[count]);

        totalChars += strlen(lines[count]);
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("Файл порожній!\n");
        return 0;
    }

    printf("\nКількість рядків: %d\n", count);
    printf("Середня кількість символів: %.2f\n",
           (double)totalChars / count);

    out = fopen("xfile.txt", "w");

    if (out == NULL) {
        printf("Помилка створення xfile.txt!\n");
        return 1;
    }

    for (int i = count - 1; i >= 0; i--) {
        reverseString(lines[i]);
        fprintf(out, "%s\n", lines[i]);
    }

    fclose(out);

    printf("\nТекст збережено в xfile.txt!\n");

    return 0;
}
