#include <stdio.h>

double add(double a, double b) {
    return a + b;
}

double sub(double a, double b) {
    return a - b;
}

double mul(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0.0) {
        printf("Pomylka: dilennia na nul!\n");
        return 0;
    }
    return a / b;
}

int main(void) {
    double (*operations[4])(double, double) = { add, sub, mul, divide };

    double num1, num2;
    char op;

    printf("Vvedit vyraz: ");
    if (scanf("%lf %c %lf", &num1, &op, &num2) != 3) {
        printf("Nekorektnyi format vvodu!\n");
        return 1;
    }

    int op_index = -1;
    switch (op) {
        case '+': op_index = 0; break;
        case '-': op_index = 1; break;
        case '*': op_index = 2; break;
        case '/': op_index = 3; break;
        default:
            printf("Nevidomyi operator '%c'!\n", op);
            return 1;
    }

    double result = operations[op_index](num1, num2);
    printf("Rezultat: %.2f\n", result);

    return 0;
}
