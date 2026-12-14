#include <stdio.h>
#include <stdbool.h>

#define N 15.0
#define A 18.0
#define EPS 0.001

double func(double x) {
    return N * x + A;
}

bool findRoot(double left, double right, double *root) {
    if (func(left) * func(right) > 0) return false;

    while (right - left > EPS) {
        double middle = left + (right - left) / 2.0;

        if (func(left) * func(middle) <= 0) {
            right = middle;
        } else {
            left = middle;
        }
    }

    *root = (left + right) / 2.0;
    return true;
}

int main(void) {
    double x;

    if (findRoot(-100.0, 100.0, &x)) {
        printf("%.0f * x + %.0f = 0\n", N, A);
        printf("x = %.4f\n", x);
    } else {
        printf("No root found on the interval.\n");
    }
    return 0;
}