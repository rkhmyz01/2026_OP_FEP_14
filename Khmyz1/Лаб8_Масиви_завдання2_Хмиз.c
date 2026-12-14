#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int *find1D(int arr[10], int i)
{
    if (i < 0 || i >= 10)
        return NULL;
    return &arr[i];
}

int *find2D(int m[12][12], int i, int j)
{
    if (i < 0 || i >= 12 || j < 0 || j >= 12)
        return NULL;
    return &m[i][j];
}

int main(void)
{
    int a[10], m[12][12], i, j;
    srand(time(NULL));

    printf("Array of 10 elements:\n");
    for (i = 0; i < 10; i++) {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
    }

    printf("\n\nArray 12x12:\n");
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            m[i][j] = rand() % 100;
            printf("%3d", m[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter index (0-9): ");
    if (scanf("%d", &i) != 1)
        return 1;
    int *p = find1D(a, i);
    if (p != NULL)
        printf("a[%d] = %d\n", i, *p);
    else
        printf("NULL: element not found\n");

    printf("Enter row and column (0-11): ");
    if (scanf("%d %d", &i, &j) != 2)
        return 1;
    p = find2D(m, i, j);
    if (p != NULL)
        printf("m[%d][%d] = %d\n", i, j, *p);
    else
        printf("NULL: element not found\n");
    return 0;
}
