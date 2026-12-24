#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight;
    float baseFare, excessBaggageFee;

    printf("Choose your travel class (E or B): ");
    scanf(" %c", &travelClass);

    printf("Enter your baggage weight in kilograms: ");
    scanf("%f", &baggageWeight);

    baseFare = calculateFare(travelClass);

    if (baseFare == -1) {
        printf("INVALID TRAVEL CLASS!");
        return 0;
    }

    excessBaggageFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight,
                baseFare, excessBaggageFee);
                
    return 0;
}

float calculateFare(char travelClass) {
    float baseFare;

    if (travelClass == 'E' || travelClass == 'e') {
        baseFare = 2500.00;
    }
    else if (travelClass == 'B' || travelClass == 'b') {
        baseFare = 6500.00;
    }
    else {
        baseFare = -1;
    }
    return baseFare;
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance, excessBaggageFee;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    }
    else {
        allowance = 40;
    }

    if (baggageWeight > allowance) {
        excessBaggageFee = (baggageWeight - allowance) * 150;
    }
    else {
        excessBaggageFee = 0;
    }
    return excessBaggageFee;
}

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {
    float totalFare, allowance;

    totalFare = baseFare + excessFee;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20;
    }
    else {
        allowance = 40;
    }

    printf("\n------------BOARDING SUMMARY------------\n");

    if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class: Economy\n");
    }
    else {
        printf("Travel Class: Business\n");
    }

    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Baggage Weight: %.1f kg (Allowance: %.0f kg)\n", baggageWeight, allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("----------------------------------------\n");
}