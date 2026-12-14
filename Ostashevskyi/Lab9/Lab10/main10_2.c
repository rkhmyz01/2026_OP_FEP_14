#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int *point = (int*)malloc(2 * sizeof(int));
    if (point == NULL) {
        printf("Pomylka vydilennia pamiati!\n");
        return NULL;
    }

    point[0] = x;
    point[1] = y;
    return point;
}

int main(void) {
    int x, y;
    printf("Vvedit koordynaty tochky (x y): ");
    scanf("%d %d", &x, &y);

    int *pt = toPoint(x, y);
    if (pt != NULL) {
        printf("Tochka: (%d, %d)\n", pt[0], pt[1]);
        printf("Vkazivnyk na tochku (adresa v pamiati): %p\n", (void*)pt);
        free(pt);
        pt = NULL;
    }

    return 0;
}
