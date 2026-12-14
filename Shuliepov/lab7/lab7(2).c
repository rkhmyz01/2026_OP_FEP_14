#include <stdio.h>

int sum_from(int k) {
	if (k > 100) {
		return 0;
	}
	return k + sum_from(k + 1);
}

int main(void) {
	printf("%d\n", sum_from(101));
	return 0;
}