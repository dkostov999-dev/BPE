#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    double hourlyRate;
    double hoursWorked;
    double weeklySalary;
} Employee;

double calculateSalary(double rate, double hours) { //izchislqwa zaplata
    double total;
    if (hours <= 40) {
        total = hours * rate;
    } else {
        total = (40 * rate) + ((hours - 40) * rate * 1.5);
    }
    total = total * (1 - 0.0365);
    return total;
}

void addEmployees(const char *filename) {
    FILE *file = fopen(filename, "ab"); 
    if (!file) {
        printf("Error!\n");
        return;
    }

    Employee e;
    printf("Enter id: ");
    scanf("%d", &e.id);
    printf("Payment per hour: ");
    scanf("%lf", &e.hourlyRate);
    printf("Enter the numbers of the finished hours: ");
    scanf("%lf", &e.hoursWorked);

    e.weeklySalary = calculateSalary(e.hourlyRate, e.hoursWorked);

    fwrite(&e, sizeof(Employee), 1, file);
    fclose(file);
    printf("The save is successful!\n");
}

void displaySalaries(const char *filename) {
    FILE *file = fopen(filename, "rb"); 
    if (!file) {
        printf("The file does not exist or cannot be open.\n");
        return;
    }

    Employee e;
    printf("\n--- List of the workers ---\n");
    printf("----------------------------------------------\n");

    while (fread(&e, sizeof(Employee), 1, file)) {
        printf("%d\t%.2f\t%.2f\t%.2f euro.\n", e.id, e.hoursWorked, e.hourlyRate, e.weeklySalary);
    }

    fclose(file);
}

int main() {
    const char *filename = "employees.bin";
    int choice;

    while (1) {
        printf("\n--- MENU---\n");
        printf("1. Add a new worker\n");
        printf("2. Print the salaries on the screen\n");
        printf("3. Exit\n");
        printf("Choose an operation: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployees(filename);
                break;
            case 2:
                displaySalaries(filename);
                break;
            case 3:
                printf("Goodbye!\n");
                exit(0);
            default:
                printf("Invalid choice. Try again!\n");
        }
    }

    return 0;
}