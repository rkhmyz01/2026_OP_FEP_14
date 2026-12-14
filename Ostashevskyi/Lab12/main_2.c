#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 256

int main(void) {
    FILE *in_fp = fopen("mfile.txt", "r");
    if (in_fp == NULL) {
        puts("Cannot open file mfile.txt. Spochatku vykonayte zavdannia 2.");
        return 1;
    }

    char lines[MAX_LINES][MAX_LEN];
    int line_count = 0;
    int total_chars = 0;

    printf("--- Vmist failu mfile.txt ---\n");
    while (line_count < MAX_LINES && fgets(lines[line_count], MAX_LEN, in_fp) != NULL) {
        lines[line_count][strcspn(lines[line_count], "\r\n")] = '\0';

        printf("%s\n", lines[line_count]);
        total_chars += strlen(lines[line_count]);
        line_count++;
    }
    fclose(in_fp);

    if (line_count > 0) {
        double avg_chars = (double)total_chars / line_count;
        printf("\n--- Statystyka ---\n");
        printf("Kilkist strichok: %d\n", line_count);
        printf("Serednia kilkist symvoliv u strichtsi: %.2f\n", avg_chars);
    } else {
        printf("\nFail porozhnii.\n");
        return 0;
    }

    FILE *out_fp = fopen("xfile.txt", "w");
    if (out_fp == NULL) {
        puts("Cannot open file xfile.txt.");
        return 1;
    }

    for (int i = line_count - 1; i >= 0; i--) {
        int len = strlen(lines[i]);
        for (int j = len - 1; j >= 0; j--) {
            fputc(lines[i][j], out_fp);
        }
        fputc('\n', out_fp);
    }

    fclose(out_fp);
    printf("\nVmist uspishno zapysano v obernenomu poriadku u fail 'xfile.txt'.\n");

    return 0;
}
