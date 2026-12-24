#include <stdio.h>

float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);

int main() {
    int choice;
    float temperature, result;

    printf("Do u need to convert from Fahrenheit to Celsius or Celsius to Fahrenheit? Choose below.\n");
    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");
    printf("Choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter Celsius value: ");
            scanf("%f", &temperature);

            result = celsiusToFahrenheit(temperature);

            printf("%.1f C = %.1f F\n", temperature, result);
            break;

        case 2:
            printf("Enter Fahrenheit value: ");
            scanf("%f", &temperature);

            result = fahrenheitToCelsius(temperature);

            printf("%.1f F = %.1f C\n", temperature, result);
            break;

        default:
            printf("INVALID CHOICE!");
            break;
    }
    return 0;
}

float celsiusToFahrenheit(float c) {
    return (c * 9.0 / 5.0) + 32;
}

float fahrenheitToCelsius(float f) {
    return (f - 32) * 5.0 / 9.0;
}