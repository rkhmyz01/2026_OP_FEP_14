#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int *randomArray(void)
{
    static int arr[10];
    for (int i = 0; i < 10; i++)
        arr[i] = rand() % 100;
    return arr;
}

int main(void)
{
    srand(time(NULL));
    int *a = randomArray();

    printf("Array of 10 elements:\n");
    for (int i = 0; i < 10; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
