
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int* toPoint(int x, int y) {
    int *point = malloc(2 * sizeof(int));

    if (point == NULL) {
        return NULL;
    }

    point[0] = x;
    point[1] = y;

    return point;
}

int main(void) {

SetConsoleCP(65001);
SetConsoleOutputCP(65001);

    int *p = toPoint(6, 9);

    if (p == NULL) {
        printf("Memory allocation error!\n");
        return 1;
    }

    printf("Точка: (%d, %d)\n", p[0], p[1]);
    printf("Адреса вказівника: %p\n", (void*)p);

    free(p);

    return 0;
}
