#include <stdio.h>
#include <string.h>

#define MAX_LEN 256
#define MAX_WORDS 50
#define WORD_LEN 50

void reverse_word(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main(void) {
    char sentence[MAX_LEN];
    char words[MAX_WORDS][WORD_LEN];
    int word_count = 0;

    printf("Vvedit pryslivia abo aforyzm (7+ sliv):\n");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 1;
    }

    sentence[strcspn(sentence, "\n")] = '\0';

    const char delimiters[] = " ,.!?;:-";
    char *token = strtok(sentence, delimiters);

    while (token != NULL && word_count < MAX_WORDS) {
        strcpy(words[word_count], token);
        reverse_word(words[word_count]);
        word_count++;
        token = strtok(NULL, delimiters);
    }

    printf("\nSlova u zvorotnomu poriadku symvoliv:\n");
    for (int i = 0; i < word_count; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}
