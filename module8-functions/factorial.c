#include <stdio.h>

int factorial(int n);

int main() {
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = factorial(num);

    printf("%d! = %d", num, result);

    return 0;
}

int factorial(int n) {
    int fact = 1;
    int i = 1;

    while (i <= n) {
        fact = fact * i;
        i++;
    }
    return fact;
}