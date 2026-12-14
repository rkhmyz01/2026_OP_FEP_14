#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    FILE *fp;
    int n;
    char text[256];

    fp = fopen("mfile.txt", "w");

    if (fp == NULL) {
        printf("Помилка відкриття файлу!\n");
        return 1;
    }

    printf("Введіть кількість рядків (не менше 10): ");
    scanf("%d", &n);
    getchar();

    if (n < 10) {
        printf("Потрібно ввести не менше 10 рядків!\n");
        fclose(fp);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Введіть рядок %d: ", i + 1);

        fgets(text, sizeof(text), stdin);

        fputs(text, fp);
    }

    fclose(fp);

    printf("\nДані успішно записані у mfile.txt!\n");

    return 0;
}
