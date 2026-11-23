#include <stdio.h>
int main() {
    printf("Enter a number to check if it is prime or not: ");
    int num;
    scanf("%d", &num);

    if (num <= 1) {
        printf("%d is not a prime number.\n", num);
    } else if (num > 100) {
        printf("Please enter a number from 0 to 100.\n");
    } else if (num == 2) {
        printf("%d is a prime number.\n", num);
    } else if (num == 3) {
        printf("%d is a prime number.\n", num);
    } else if (num == 5) {
        printf("%d is a prime number.\n", num);
    } else if (num == 7) {
        printf("%d is a prime number.\n", num);
    } else if (num % 2 == 0) {
        printf("%d is not a prime number.\n", num);
    } else if (num % 3 == 0) {
        printf("%d is not a prime number.\n", num);
    } else if (num % 5 == 0) {
        printf("%d is not a prime number.\n", num);
    } else if (num % 7 == 0) {
        printf("%d is not a prime number.\n", num);
    } else {
        printf("%d is a prime number.\n", num);
    }

    return 0;
}