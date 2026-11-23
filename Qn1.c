#include <stdio.h>
int main() {
    char operator;
    float a, b, res;

    printf("Enter operator (+ - * /): ");
    scanf(" %c", &operator);

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    res = (operator == '+') * (a + b) +
          (operator == '-') * (a - b) +
          (operator == '*') * (a * b) +
          (operator == '/') * (a / b) ;

    printf("Result: %.2f\n", res);
}