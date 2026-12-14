#include <stdio.h>
#include <stdlib.h>

int* toPoint(int x, int y) {
    int* point = (int*)malloc((sizeof(int))*2);

    if (point == NULL) {
        return NULL;
    }

    point[0] = x;
    point[1] = y;

    return point;
}

void main() {
    int* point = toPoint(10, 20);

    if (point != NULL){
    printf("point: (%d, %d) \n", point[0], point[1]);
    printf("pointer: %p", point);

    free(point);
    }
    else{
        printf("empty pointer");
    }
}
