#include <stdio.h>
#include <string.h>

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main(void)
{
    double (*func[4])(double, double) =
        { add, subtract, multiply, divide };
    const char *signs = "+-*/";
    double a, b;
    char op;

    printf("Vvedit vyraz: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        return 1;

    const char *found = strchr(signs, op);
    if (op == '\0' || found == NULL) {
        printf("Nevidoma operatsiia\n");
        return 1;
    }
    if (op == '/' && b == 0) {
        printf("Dilennia na nul\n");
        return 1;
    }

    printf("Rezultat: %.2f\n", func[found - signs](a, b));
    return 0;
}
