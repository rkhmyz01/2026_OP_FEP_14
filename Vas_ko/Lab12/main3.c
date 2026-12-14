#include <stdio.h>
#include <windows.h>

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    FILE *source, *destination;
    char filename[100];
    char copyname[100];
    char buffer[1024];
    size_t bytes;

    printf("Введіть назву вихідного файлу: ");
    scanf("%99s", filename);

    printf("Введіть назву файлу призначення: ");
    scanf("%99s", copyname);

    source = fopen(filename, "rb");

    if (source == NULL) {
        printf("Помилка відкриття файлу!\n");
        return 1;
    }

    destination = fopen(copyname, "wb");

    if (destination == NULL) {
        printf("Помилка відкриття файлу!\n");
        fclose(source);
        return 1;
    }

    while ((bytes = fread(buffer, 1, sizeof(buffer), source)) > 0) {
        fwrite(buffer, 1, bytes, destination);
    }

    if (ferror(source) || ferror(destination)) {
        printf("Помилка копіювання файлу!\n");
    } else {
        printf("Файл скопійовано!\n");
    }

    fclose(source);
    fclose(destination);

    return 0;
}
