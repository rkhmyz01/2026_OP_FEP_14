#define _CRT_SECURE_NO_WARNINGShit
#include <stdio.h>
#include <string.h>

int main() {
    char str[512];
    char words[50][50];
    int count = 0;

    printf("Enter a proverb (7+ words): ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\r\n")] = '\0';

    char* token = strtok(str, " ,.!?;:-");
    while (token != NULL && count < 50) {
        strcpy(words[count], token);

        int len = strlen(words[count]);

        for (int i = 0; i < len / 2; i++) {
            char tmp = words[count][i];
            words[count][i] = words[count][len - 1 - i];
            words[count][len - 1 - i] = tmp;
        }

        count++;
        token = strtok(NULL, " ,.!?;:-");
    }

    for (int i = 0; i < count; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}