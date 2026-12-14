#include <stdio.h>

#define N 7 

struct Player {
    char surname[30];
    char name[30];
    float height;     // Зріст
    float weight;     // Маса
    int age;
    char hair_color[20];
};

int main(void) {
    struct Player team[N];

    printf("Vvedit dani pro %d gravtsiv u formati:\n", N);
    printf("Prizvyshche Imya Zrist Masa Vik Kolir_volossia\n\n");

    for (int i = 0; i < N; i++) {
        printf("Gravets #%d: ", i + 1);
        scanf("%29s %29s %f %f %d %19s",
              team[i].surname,
              team[i].name,
              &team[i].height,
              &team[i].weight,
              &team[i].age,
              team[i].hair_color);
    }
    
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            if (team[j].age < team[j + 1].age) {
                struct Player temp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = temp;
            }
        }
    }

    printf("\n--- Spysok komandy (za zmenshenniam viku) ---\n");
    printf("%-15s %-12s %-8s %-8s %-5s %-12s\n",
           "Prizvyshche", "Imya", "Zrist", "Masa", "Vik", "Volossia");
    printf("------------------------------------------------------------------\n");

    for (int i = 0; i < N; i++) {
        printf("%-15s %-12s %-8.1f %-8.1f %-5d %-12s\n",
               team[i].surname,
               team[i].name,
               team[i].height,
               team[i].weight,
               team[i].age,
               team[i].hair_color);
    }

    return 0;
}
