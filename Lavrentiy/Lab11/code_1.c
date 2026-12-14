#include <stdio.h>

typedef struct Player
{
    char Name[50];
    char Surname[50];
    float Height;
    float Weight;
    int Age;
} player;

void main(){
    int playerCount;
    printf("Enter players count: ");
    scanf("%d", &playerCount);
    if (playerCount <= 0){
        printf("Invalid count");
        return;
    }
    player players[100];
    for (int i = 0; i < playerCount; i++){
        printf("%d. ", i+1);
        printf("Name: ");
        scanf("%s", &players[i].Name);
        printf(" Surname: ");
        scanf("%s", &players[i].Surname);
        printf(" Height: ");
        scanf("%f", &players[i].Height);
        printf(" Weight: ");
        scanf("%f", &players[i].Weight);
        printf(" Age: ");
        scanf("%d", &players[i].Age);
        printf("\n");
    }

    for (int i = 0; i < playerCount; i++){
        printf("%d. %s %s - Age: %d, Height: %f, Weight: %f\n", i+1, players[i].Name, players[i].Surname, players[i].Age, players[i].Height, players[i].Weight);
    }
}