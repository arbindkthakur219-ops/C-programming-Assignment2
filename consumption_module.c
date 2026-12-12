
#include <stdio.h>

struct Consumption {
    int applianceID;
    float power;
    float hours;
    float energy;
};

struct Consumption readings[100];
int readingCount = 0;

// Function to record consumption
void recordConsumption() {
    if (readingCount >= 100) {
        printf("Reading limit reached!\n");
        return;
    }

    printf("Enter Appliance ID: ");
    scanf("%d", &readings[readingCount].applianceID);

    printf("Enter Power (Watts): ");
    scanf("%f", &readings[readingCount].power);

    printf("Enter Usage Hours: ");
    scanf("%f", &readings[readingCount].hours);

    readings[readingCount].energy =
        (readings[readingCount].power *
         readings[readingCount].hours) / 1000;

    readingCount++;

    printf("Consumption recorded successfully!\n");
}

// Function to calculate energy
float calculateTotalEnergy() {
    float total = 0;
    int i;

    for (i = 0; i < readingCount; i++) {
        total += readings[i].energy;
    }

    return total;
}

// Function to display consumption
void displayConsumption() {
    int i;

    if (readingCount == 0) {
        printf("No consumption records found.\n");
        return;
    }

    printf("\n--- Consumption Records ---\n");

    for (i = 0; i < readingCount; i++) {
        printf("Appliance ID: %d\n",
               readings[i].applianceID);

        printf("Energy Used: %.2f kWh\n",
               readings[i].energy);
    }
}

// Function to display total energy
void showTotalEnergy() {
    printf("\nTotal Energy: %.2f kWh\n",
           calculateTotalEnergy());
}
