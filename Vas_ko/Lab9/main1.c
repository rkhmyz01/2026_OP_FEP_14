#include <stdio.h>
#include <string.h>
#include <windows.h>

#define MAX_LEN 1000

static int char_len(unsigned char c) {
    if (c < 0x80) return 1;
    if ((c >> 5) == 0x6) return 2;
    if ((c >> 4) == 0xE) return 3;
    return 4;
}

static void reverse_word(const char *src, char *dst) {
    int n = strlen(src);
    int starts[MAX_LEN], cnt = 0;

    for (int i = 0; i < n; i += char_len((unsigned char)src[i]))
        starts[cnt++] = i;

    int pos = 0;
    for (int k = cnt - 1; k >= 0; --k) {
        int len = char_len((unsigned char)src[starts[k]]);
        memcpy(dst + pos, src + starts[k], len);
        pos += len;
    }
    dst[pos] = '\0';
}

int main(void) {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char line[MAX_LEN];
    char words[100][100];
    int count = 0;

    printf("Введіть прислів'я:");
    if (!fgets(line, sizeof line, stdin)) return 1;
    line[strcspn(line, "\n")] = '\0';

    char *tok = strtok(line, " \t");
    while (tok && count < 100) {
        char tmp[100];
        strncpy(tmp, tok, 99);
        tmp[99] = '\0';
        reverse_word(tmp, words[count]);
        ++count;
        tok = strtok(NULL, " \t");
    }

    if (count < 7)
        printf("Введено лише %d слів (потрібно мінімум 7).\n", count);

    printf("\nСлова зі зворотним порядком символів:\n");
    for (int i = 0; i < count; ++i)
        printf("%s\n", words[i]);

    return 0;
}