
#include <stdio.h>
#include <string.h>

struct Appliance {
    int id;
    char name[50];
    float power;
};

struct Appliance appliances[100];
int count = 0;

// Function to add an appliance
void addAppliance() {
    if (count >= 100) {
        printf("Appliance limit reached!\n");
        return;
    }

    printf("Enter Appliance ID: ");
    scanf("%d", &appliances[count].id);

    printf("Enter Appliance Name: ");
    scanf(" %49[^\n]", appliances[count].name);

    printf("Enter Power (Watts): ");
    scanf("%f", &appliances[count].power);

    count++;

    printf("Appliance added successfully!\n");
}

// Function to display appliances
void displayAppliances() {
    int i;

    if (count == 0) {
        printf("No appliances found.\n");
        return;
    }

    printf("\n--- Appliance List ---\n");

    for (i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Power: %.2f W\n",
               appliances[i].id,
               appliances[i].name,
               appliances[i].power);
    }
}

// Function to search appliance
void searchAppliance() {
    int id, i, found = 0;

    printf("Enter Appliance ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (appliances[i].id == id) {
            printf("Appliance Found!\n");
            printf("Name: %s\n", appliances[i].name);
            printf("Power: %.2f W\n", appliances[i].power);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Appliance not found.\n");
    }
}

// Main menu for appliance management
void applianceManagementMenu() {
    int choice;

    do {
        printf("\n--- Appliance Management ---\n");
        printf("1. Add Appliance\n");
        printf("2. Display Appliances\n");
        printf("3. Search Appliance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addAppliance();
                break;
            case 2:
                displayAppliances();
                break;
            case 3:
                searchAppliance();
                break;
            case 4:
                printf("Exiting Appliance Management.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);
}
