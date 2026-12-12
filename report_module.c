
#include <stdio.h>

typedef struct {
    int applianceCount;
    float totalEnergy;
    float totalCost;
    int highUsageCount;
} EnergyReport;

// Function to generate energy report
void generateReport(const EnergyReport *report) {

    FILE *fp;

    if (report == NULL) {
        printf("Invalid report data!\n");
        return;
    }

    printf("\n===== ENERGY REPORT =====\n");

    printf("Total Appliances: %d\n",
           report->applianceCount);

    printf("Total Energy Used: %.2f kWh\n",
           report->totalEnergy);

    printf("Total Electricity Cost: Rs. %.2f\n",
           report->totalCost);

    printf("High Usage Alerts: %d\n",
           report->highUsageCount);

    if (report->totalEnergy > 10) {
        printf("Suggestion: Reduce unnecessary electricity usage.\n");
    } else {
        printf("Energy usage is within the sample limit.\n");
    }

    // Save report to a file
    fp = fopen("energy_report.txt", "a");

    if (fp == NULL) {
        printf("Unable to save report!\n");
        return;
    }

    fprintf(fp, "===== ENERGY REPORT =====\n");
    fprintf(fp, "Total Appliances: %d\n",
            report->applianceCount);
    fprintf(fp, "Total Energy: %.2f kWh\n",
            report->totalEnergy);
    fprintf(fp, "Total Cost: Rs. %.2f\n",
            report->totalCost);
    fprintf(fp, "High Usage Alerts: %d\n\n",
            report->highUsageCount);

    fclose(fp);

    printf("Report saved successfully!\n");
}
