#include <stdio.h>
#include <string.h>

#define N 10
#define STR_LEN 50

int main(void) {
    int numbers[N];
    char surnames[N][STR_LEN];
    char names[N][STR_LEN];

    printf("Vvedit spysok z %d uchasnykiv u formati 'Nomer Prizvyshche Imya':\n", N);
    for (int i = 0; i < N; i++) {
        scanf("%d %49s %49s", &numbers[i], surnames[i], names[i]);
    }
    
    int unique_names = 0;
    for (int i = 0; i < N; i++) {
        int is_duplicate = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(names[i], names[j]) == 0) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            unique_names++;
        }
    }

    int total_surname_len = 0;
    for (int i = 0; i < N; i++) {
        total_surname_len += strlen(surnames[i]);
    }
    double avg_surname_len = (double)total_surname_len / N;

    printf("\n--- Rezultaty ---\n");
    printf("1) Kilkist vidminnykh imen: %d\n", unique_names);
    printf("   Serednia dovzhyna prizvyshch: %.2f\n", avg_surname_len);

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            int cmp = strcmp(names[j], names[j + 1]);
            if (cmp == 0) {
                cmp = strcmp(surnames[j], surnames[j + 1]);
            }
            if (cmp > 0) {
                int temp_num = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp_num;

                char temp_str[STR_LEN];
                strcpy(temp_str, surnames[j]);
                strcpy(surnames[j], surnames[j + 1]);
                strcpy(surnames[j + 1], temp_str);

                strcpy(temp_str, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp_str);
            }
        }
    }

    printf("\n2) Spysok v alfavitnomu poriadku (Nomer Imya Prizvyshche):\n");
    for (int i = 0; i < N; i++) {
        char formatted_line[120];
        sprintf(formatted_line, "%d %s %s", numbers[i], names[i], surnames[i]);
        printf("%s\n", formatted_line);
    }

    return 0;
}
