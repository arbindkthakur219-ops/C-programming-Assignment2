
#include <stdio.h>

// Functions from appliance_module.c
void applianceManagementMenu();
extern int count;

// Functions from consumption_module.c
void recordConsumption();
void displayConsumption();
float calculateTotalEnergy();
void showTotalEnergy();

// Function from analytics_module.c
void calculateEnergyCost(float energy);

// Energy Report Structure
typedef struct {
    int applianceCount;
    float totalEnergy;
    float totalCost;
    int highUsageCount;
} EnergyReport;

// Function from report_module.c
void generateReport(const EnergyReport *report);

// Main Function
int main() {

    int choice;
    float energy;
    float cost;

    EnergyReport report;

    do {

        printf("\n====================================\n");
        printf("   SMART HOME ENERGY MONITORING\n");
        printf("====================================\n");

        printf("1. Appliance Management\n");
        printf("2. Record Consumption\n");
        printf("3. Display Consumption\n");
        printf("4. Energy Cost Analysis\n");
        printf("5. Generate Energy Report\n");
        printf("6. Show Total Energy\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                applianceManagementMenu();
                break;

            case 2:
                recordConsumption();
                break;

            case 3:
                displayConsumption();
                break;

            case 4:
                energy = calculateTotalEnergy();
                calculateEnergyCost(energy);
                break;

            case 5:
                energy = calculateTotalEnergy();
                cost = energy * 8.0;

                report.applianceCount = count;
                report.totalEnergy = energy;
                report.totalCost = cost;
                report.highUsageCount = (energy > 10) ? 1 : 0;

                generateReport(&report);
                break;

            case 6:
                showTotalEnergy();
                break;

            case 7:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}
