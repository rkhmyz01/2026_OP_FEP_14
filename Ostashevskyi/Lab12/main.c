#include <stdio.h>
#include <stdlib.h>

#define N 10
#define MAX_LEN 256

int main(void) {
    FILE *fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        puts("Cannot open file mfile.txt.");
        return 1;
    }

    char line[MAX_LEN];
    printf("Vvedit %d strichok dlia zapysu u fail mfile.txt:\n", N);

    for (int i = 0; i < N; i++) {
        printf("Strichka #%d: ", i + 1);
        if (fgets(line, sizeof(line), stdin) != NULL) {
            fputs(line, fp);
        }
    }

    fclose(fp);
    printf("\nUsi %d strichok uspishno zapysano u fail 'mfile.txt'.\n", N);

    return 0;
}
