#include <stdio.h>
#include <string.h>

void main(){
    FILE* input = fopen("mfile.txt", "r");

    if (input == NULL)
    {
        printf("Failed to open file");
        return;
    }

    char lines[100][300];
    int lineCount = 0;
    int totalChars = 0;

    while (lineCount < 100 && fgets(lines[lineCount], 300, input) != NULL){
        int lengh = strlen(lines[lineCount]);

        if (lines[lineCount][lengh-1] == '\n')
        {
            lines[lineCount][lengh-1] = '\0';
        }

        totalChars += lengh;
        lineCount++;
    }

    fclose(input);

    printf("File text:\n");

    for (int i = 0; i < lineCount; i++)
    {
        printf("%s\n", lines[i]);
    }

    float average = totalChars/lineCount;

    printf("\nLines count: %d\n", lineCount);
    printf("Average characters per line: %.2f\n", average);

    FILE* reverseFile = fopen("xfile.txt", "w");

    if (reverseFile == NULL)
    {
        printf("Failed to create file");
        return;
    }

    for (int i = lineCount-1; i >= 0; i--)
    {
        int lengh = strlen(lines[i]);

        for (int j = lengh-1; j >= 0; j--)
        {
            fputc(lines[i][j], reverseFile);
        }

        fputc('\n', reverseFile);
    }

    fclose(reverseFile);

    printf("\nReversed file saved");
}