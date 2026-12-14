#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <windows.h>

#define MAX_PEOPLE 30
#define STR_LEN 50

typedef struct {
    int number;
    char surname[STR_LEN];
    char name[STR_LEN];
} Person;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n;
    Person group[MAX_PEOPLE];

    printf("Введіть кількість учасників (мінімум 10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_PEOPLE) {
        printf("Некоректна кількість учасників!\n");
        return 1;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("\nВведіть кожного учасника у форматі: Прізвище Ім'я\n");

    for (int i = 0; i < n; i++) {
        char line[150];
        printf("%d-й запис: ", i + 1);
        
        if (fgets(line, sizeof(line), stdin) == NULL) break;
        line[strcspn(line, "\r\n")] = '\0';

        if (strlen(line) == 0) {
            i--;
            continue;
        }

        char *t1 = strtok(line, " \t.-");
        char *t2 = strtok(NULL, " \t.-");
        char *t3 = strtok(NULL, " \t.-");

        if (t1 != NULL && t2 != NULL && t3 != NULL) {
            group[i].number = atoi(t1);
            strcpy(group[i].surname, t2);
            strcpy(group[i].name, t3);
        } else if (t1 != NULL && t2 != NULL && !isdigit((unsigned char)t1[0])) {
            group[i].number = i + 1;
            strcpy(group[i].surname, t1);
            strcpy(group[i].name, t2);
        } else {
            printf("Потрібно ввести: Прізвище Ім'я\n");
            i--; 
        }
    }

    int unique_names = 0;
    int total_surname_len = 0;

    for (int i = 0; i < n; i++) {
        total_surname_len += strlen(group[i].surname);

        int is_duplicate = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(group[i].name, group[j].name) == 0) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            unique_names++;
        }
    }

    double avg_surname_len = (double)total_surname_len / n;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            int cmp = strcmp(group[j].name, group[j + 1].name);
            if (cmp > 0 || (cmp == 0 && strcmp(group[j].surname, group[j + 1].surname) > 0)) {
                Person temp = group[j];
                group[j] = group[j + 1];
                group[j + 1] = temp;
            }
        }
    }

    printf("Кількість різних імен: %d\n", unique_names);
    printf("Середня довжина прізвищ: %.2f символів\n", avg_surname_len);

    printf("\nВідсортований список (Номер Ім'я Прізвище):\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %s\n", group[i].number, group[i].name, group[i].surname);
    }

    return 0;
}