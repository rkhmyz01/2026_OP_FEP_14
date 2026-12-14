#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void minMaxSum(int arr[], int n, int *min, int *max, int *sum)
{
    *min = arr[0];
    *max = arr[0];
    *sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < *min)
            *min = arr[i];
        if (arr[i] > *max)
            *max = arr[i];
        *sum += arr[i];
    }
}

int main(void)
{
    int b[20], min, max, sum;
    srand(time(NULL));

    printf("Array of 20 elements:\n");
    for (int i = 0; i < 20; i++) {
        b[i] = rand() % 100;
        printf("%d ", b[i]);
    }

    minMaxSum(b, 20, &min, &max, &sum);
    printf("\n\nMin = %d\nMax = %d\nSum = %d\n", min, max, sum);
    return 0;
}
