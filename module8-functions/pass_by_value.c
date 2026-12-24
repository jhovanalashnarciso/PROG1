#include <stdio.h>

void tryToDouble(int num);

int main() {
    int num = 7;

    printf("Before calling tryToDouble: num = %d\n", num);

    tryToDouble(num);

    printf("After calling tryToDouble: num = %d\n", num);

    return 0;
}

void tryToDouble(int num) {
    num = num * 2;

    printf("Inside tryToDouble, doubled value = %d\n", num);
}
/* The original num stays 7 because the function only receives
a copy of its value. The function doubles the copy to 14 when
I call it, but the original variable in main() stayed the same.*/