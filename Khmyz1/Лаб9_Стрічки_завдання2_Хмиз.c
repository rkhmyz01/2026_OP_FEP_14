#include <stdio.h>
#include <string.h>
#define N 10

struct Person {
    int number;
    char surname[30];
    char name[30];
};

int main(void)
{
    struct Person p[N], tmp;

    printf("Vvedit %d uchasnykiv (Nomer Prizvyshche Imia):\n", N);
    for (int i = 0; i < N; i++)
        if (scanf("%d %29s %29s", &p[i].number,
                  p[i].surname, p[i].name) != 3)
            return 1;

    int unique = 0, total = 0;
    for (int i = 0; i < N; i++) {
        int j = 0;
        while (j < i && strcmp(p[i].name, p[j].name) != 0)
            j++;
        if (j == i)
            unique++;
        total += strlen(p[i].surname);
    }
    printf("\nRiznykh imen: %d\n", unique);
    printf("Serednia dovzhyna prizvyshch: %.2f\n", (double)total / N);

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            int cmp = strcmp(p[j].name, p[j + 1].name);
            if (cmp == 0)
                cmp = strcmp(p[j].surname, p[j + 1].surname);
            if (cmp > 0) {
                tmp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = tmp;
            }
        }
    }

    printf("\nVidsortovanyi spysok:\n");
    for (int i = 0; i < N; i++) {
        char line[80];
        sprintf(line, "%d %s %s", p[i].number, p[i].name, p[i].surname);
        puts(line);
    }
    return 0;
}
