#include <stdio.h>
int main() {
    int x = 5;
    printf("%d\n", x++);   // prints 5, then x becomes 6
    printf("%d\n", ++x);   // x becomes 7, then prints 7
    return 0;
}