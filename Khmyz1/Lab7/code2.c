#include <stdio.h>

#define START 15
#define END 100

int rangeSum(int from, int to) {
    if (from == to) return from;

    int mid = (from + to) / 2;
    return rangeSum(from, mid) + rangeSum(mid + 1, to);
}

int main(void) {
    printf("Sum [%d; %d] = %d\n", START, END, rangeSum(START, END));
    return 0;
}