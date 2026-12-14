#include <stdio.h>
#include <string.h>

void main(){
    char sourceName[300];
    char destinationName[300];

    printf("Enter source file name: ");
    fgets(sourceName, sizeof(sourceName), stdin);

    printf("Enter destination file name: ");
    fgets(destinationName, sizeof(destinationName), stdin);

    sourceName[strcspn(sourceName, "\n")] = '\0';
    destinationName[strcspn(destinationName, "\n")] = '\0';

    FILE* source = fopen(sourceName, "rb");

    if (source == NULL)
    {
        printf("Failed to open source file");
        return;
    }

    FILE* destination = fopen(destinationName, "wb");

    if (destination == NULL)
    {
        printf("Failed to create destination file");
        fclose(source);
        return;
    }

    char block[2048];
    size_t bytesRead;

    while ((bytesRead = fread(block, 1, 2048, source)) > 0)
    {
        size_t bytesWritten = fwrite(block, 1, bytesRead, destination);

        if (bytesWritten != bytesRead)
        {
            printf("Error writing to destination file");
            fclose(source);
            fclose(destination);
            return;
        }
    }

    if (ferror(source))
    {
        printf("Error reading source file");
        fclose(source);
        fclose(destination);
        return;
    }

    fclose(source);
    fclose(destination);

    printf("File copied");
}
