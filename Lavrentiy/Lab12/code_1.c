#include <stdio.h>

void main(){
    FILE* file;

    file = fopen("mfile.txt", "w");

    if (file != NULL){
        int stringCount;

        printf("Enter strings count: ");
        scanf("%d", &stringCount);

        char targetString[100];
        getchar();

        for (int i = 0; i < stringCount; i++){
        printf("%d. Enter string: ", i+1);
        fgets(targetString, sizeof(targetString), stdin);

        fprintf(file, "%s", targetString);
        }

    fclose(file);
    }
}