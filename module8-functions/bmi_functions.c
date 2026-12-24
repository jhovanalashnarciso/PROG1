#include <stdio.h>

float calcuBMI(float weightKg, float heightM);
void categBMI(float bmi);

int main() {
    float weight, height, bmi;

    printf("Enter weight in kilograms: ");
    scanf("%f", &weight);

    printf("Enter height in meters: ");
    scanf("%f", &height);

    bmi = calcuBMI(weight, height);

    printf("BMI: %.2f\n", bmi);

    categBMI(bmi);

    return 0;
}

float calcuBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categBMI(float bmi) {
    if (bmi < 18.5) {
        printf("Category: Underweight");
    }
    else if (bmi < 25.0) {
        printf("Category: Normal");
    }
    else if (bmi < 30.0) {
        printf("Category: Overweight");
    }
    else {
        printf("Category: Obese");
    }
}