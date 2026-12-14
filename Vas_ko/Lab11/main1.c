#include <stdio.h>
#include <windows.h>

#define N 7

struct Player {
    char surname[30];
    char name[30];
    int height;
    int weight;
    int age;
    char hair[20];
};

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    struct Player players[N];
    struct Player temp;

    for (int i = 0; i < N; i++) {
        printf("\nГравець %d\n", i + 1);

        printf("Прізвище: ");
        scanf("%29s", players[i].surname);

        printf("Ім'я: ");
        scanf("%29s", players[i].name);

        printf("Зріст (см): ");
        scanf("%d", &players[i].height);

        printf("Маса (кг): ");
        scanf("%d", &players[i].weight);

        printf("Вік: ");
        scanf("%d", &players[i].age);

        printf("Колір волосся: ");
        scanf("%19s", players[i].hair);
    }

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (players[j].age < players[j + 1].age) {
                temp = players[j];
                players[j] = players[j + 1];
                players[j + 1] = temp;
            }
        }
    }

    printf("\nСписок гравців\n");
    printf("%-15s %-12s %-8s %-8s %-6s %-12s\n",
           "Прізвище", "Ім'я", "Зріст", "Маса", "Вік", "Волосся");

    for (int i = 0; i < N; i++) {
        printf("%-15s %-12s %-8d %-8d %-6d %-12s\n",
               players[i].surname,
               players[i].name,
               players[i].height,
               players[i].weight,
               players[i].age,
               players[i].hair);
    }

    return 0;
}
