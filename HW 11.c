#include <stdio.h>
int main() {
    int balance = 500, deposit, withdraw;
    scanf("%d %d", &deposit, &withdraw);
    balance += deposit;
    balance -= withdraw;
    printf("%d\n", balance);
    return 0;
}