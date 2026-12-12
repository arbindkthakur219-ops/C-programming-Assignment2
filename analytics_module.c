#include <stdio.h>

#define RATE 8.0

void calculateEnergyCost(float energy) {
    float cost;

    cost = energy * RATE;

    printf("\n--- Electricity Cost Analysis ---\n");
    printf("Energy Used: %.2f kWh\n", energy);
    printf("Electricity Rate: Rs. %.2f per unit\n", RATE);
    printf("Total Cost: Rs. %.2f\n", cost);

    if (energy > 10) {
        printf("Alert: High energy consumption!\n");
    } else {
        printf("Energy consumption is normal.\n");
    }
}
