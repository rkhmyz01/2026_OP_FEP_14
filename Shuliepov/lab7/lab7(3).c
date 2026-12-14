#include <stdio.h>

double f(double x, int N, int A) {
	return N * x + A;
}

int main(void) {
	int N = 3;
	int A = 18;
	double a = -100, b = 100;
	double mid;

	while (b - a > 0.0001) {
		mid = (a + b) / 2;
		if (f(a, N, A) * f(mid, N, A) <= 0) {
			b = mid;
		}
		else {
			a = mid;
		}
	}
	printf(" x = %.4f\n",(a + b) / 2);
	return 0;
}