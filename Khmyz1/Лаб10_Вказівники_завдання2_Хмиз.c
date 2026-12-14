#include <stdio.h>
#include <stdlib.h>

struct Point {
    int x;
    int y;
};

struct Point *makePoint(int x, int y)
{
    struct Point *p = malloc(sizeof(struct Point));
    if (p != NULL) {
        p->x = x;
        p->y = y;
    }
    return p;
}

int main(void)
{
    int x, y;

    printf("Vvedit x y: ");
    if (scanf("%d %d", &x, &y) != 2)
        return 1;

    struct Point *point = makePoint(x, y);
    if (point == NULL)
        return 1;

    printf("Tochka: (%d, %d)\n", point->x, point->y);
    printf("Adresa: %p\n", (void *)point);
    free(point);
    return 0;
}
