#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct Person {
    int num;
    char surname[50];
    char name[50];
};

int main() {
    struct Person list[50];
    int n = 0;
    char line[150];

    printf("Enter list (Number Surname Name), empty line to stop:\n");
    while (n < 50 && fgets(line, sizeof(line), stdin) && line[0] != '\n') {
        if (sscanf(line, "%d %49s %49s", &list[n].num, list[n].surname, list[n].name) == 3) {
            n++;
        }
    }

    int sum_len = 0, unique = 0;
    for (int i = 0; i < n; i++) {
        sum_len += strlen(list[i].surname);

        int found = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(list[i].name, list[j].name) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) unique++;
    }

    printf("\nUnique names: %d\n", unique);
    printf("Average surname length: %.2f\n", n > 0 ? (double)sum_len / n : 0.0);

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            int cmp = strcmp(list[j].name, list[j + 1].name);
            if (cmp > 0 || (cmp == 0 && strcmp(list[j].surname, list[j + 1].surname) > 0)) {
                struct Person tmp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = tmp;
            }
        }
    }

    printf("\nSorted list (Number Name Surname):\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %s\n", list[i].num, list[i].name, list[i].surname);
    }

    return 0;
}