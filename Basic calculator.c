#include <stdio.h>
int main() {
    double num1, num2, num3;
    char operator;

    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &operator); 

    printf("Enter second number: ");
    scanf("%lf", &num2);

    double result;

    switch (operator) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero!\n");
                return 1; 
            }
            result = num1 / num2;
            break;
        default:
            printf("Error: Invalid operator!\n");
            return 1; 
    }

    printf("Result: %.2lf\n", result); 

    return 0; 
}
