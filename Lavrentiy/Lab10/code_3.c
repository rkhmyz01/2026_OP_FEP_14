#include <stdio.h>

float Add(float a, float b) {
    return a+b;
}

float Subtract(float a, float b) {
    return a-b;
}

float Multiply(float a, float b) {
    return a*b;
}

float Divide(float a, float b) {
    return a/b;
}

void main() {
    float (*operations[4])(float, float) = {
        Add,
        Subtract,
        Multiply,
        Divide
    };

    char input[100];
    float a, b, result;
    char action;

    printf("Enter operation: ");
    scanf("%99s", input);

    if (sscanf(input, "%f%c%f", &a, &action, &b) != 3) {
        printf("Invalid operation");
        return;
    }

    int index = -1;

    switch (action) {
        case '+': index = 0; break;
        case '-': index = 1; break;
        case '*': index = 2; break;
        case '/':
            if (b == 0.0f) {
                printf("Result: Infinity");
                break;
            }
            index = 3;
            break;
        default:
            printf("Unknown operator\n");
            break;
    }

    if (index >= 0 && index < 4){
    result = operations[index](a, b);
    printf("Result: %f\n", result);
    }
}
