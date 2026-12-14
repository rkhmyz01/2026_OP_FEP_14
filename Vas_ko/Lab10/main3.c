#include <stdio.h>
#include <windows.h>

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

int main(void) {
    
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double a, b, result;
    char op;
    int index;

    double (*operations[4])(double, double) = {
        add, subtract, multiply, divide
    };

    printf("Введіть операцію: ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+': index = 0; break;
        case '-': index = 1; break;
        case '*': index = 2; break;
        case '/': index = 3; break;
        default:
            printf("Невідомий оператор!\n");
            return 1;
    }

    if (op == '/' && b == 0) {
        printf("На нуль ділити не можна!\n");
        return 1;
    }

    result = operations[index](a, b);

    printf("Результат: %.2f\n", result);

    return 0;
}
