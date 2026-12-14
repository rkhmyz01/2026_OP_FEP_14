#include <stdio.h>
#define N 7

struct Player {
    char surname[20];
    char name[20];
    int height;
    int weight;
    int age;
    char hair[20];
};

int main(void)
{
    struct Player team[N], tmp;

    printf("Vvedit %d hravtsiv:\n", N);
    printf("Prizvyshche Imia Zrist Masa Vik Kolir_volossia\n");
    for (int i = 0; i < N; i++) {
        if (scanf("%19s %19s %d %d %d %19s",
                  team[i].surname, team[i].name, &team[i].height,
                  &team[i].weight, &team[i].age, team[i].hair) != 6) {
            printf("Pomylka vvodu\n");
            return 1;
        }
    }

    /* sortuvannia za spadanniam viku */
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                tmp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = tmp;
            }
        }
    }

    printf("\n%-12s %-10s %6s %5s %4s %-10s\n",
           "Prizvyshche", "Imia", "Zrist", "Masa", "Vik", "Volossia");
    for (int i = 0; i < N; i++)
        printf("%-12s %-10s %6d %5d %4d %-10s\n",
               team[i].surname, team[i].name, team[i].height,
               team[i].weight, team[i].age, team[i].hair);
    return 0;
}
