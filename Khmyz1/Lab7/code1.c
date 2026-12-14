#include <stdio.h>
#include <stdbool.h>

bool isPrime(int value) {
    if (value < 2) return false;
    if (value < 4) return true;
    if (value % 2 == 0) return false;

    int d = 3;
    while (d <= value / d) {
        if (value % d == 0) return false;
        d += 2;
    }
    return true;
}

int main(void) {
    int x;

    printf("Input an integer: ");
    if (scanf("%d", &x) != 1) {
        printf("Wrong input!\n");
        return 1;
    }

    printf("%d is %s number.\n", x, isPrime(x) ? "a prime" : "not a prime");
    return 0;
}