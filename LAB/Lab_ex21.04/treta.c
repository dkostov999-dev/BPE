#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char brand[30];
    char model[6];
    double engineVol;
    double price;
    char registered;
} Car;

void addCar(const char* binFile, const char* txtFile) {
    Car c;
    printf("\n New car \n");
    printf("Brand: "); scanf("%s", c.brand);
    printf("Model : "); scanf("%5s", c.model);
    printf("Engine volume: "); scanf("%lf", &c.engineVol);
    printf("Price: "); scanf("%lf", &c.price);
    printf("Registration (Y/N): "); scanf(" %c", &c.registered);

    FILE *fb = fopen(binFile, "ab");
    if (fb) {
        fwrite(&c, sizeof(Car), 1, fb);
        fclose(fb);
    }

    FILE *ft = fopen(txtFile, "a");
    if (ft) {
        fprintf(ft, "%s %s %.2f %.2f %c\n", c.brand, c.model, c.engineVol, c.price, c.registered);
        fclose(ft);
    }
    printf("The data is saved in the both files successfully.\n");
}

void compareFiles(const char* binFile, const char* txtFile) {
    Car c;
    char line[100];

    printf("Content of the binar file:\n");
    FILE *fb = fopen(binFile, "rb");
    if (fb) {
        while (fread(&c, sizeof(Car), 1, fb)) {
            printf("Brand: %-10s  Model: %-5s  Engine: %.1f  Price: %.2f | Registration: %c\n",
                   c.brand, c.model, c.engineVol, c.price, c.registered);
        }
        fclose(fb);
    } else {
        printf("The binar file is empty or does not exist.\n");
    }

    printf("\nContent of the text file:\n");
    FILE *ft = fopen(txtFile, "r");
    if (ft) {
        while (fgets(line, sizeof(line), ft)) {
            printf("%s", line);
        }
        fclose(ft);
    } else {
        printf("The text file is empty or does not exist.\n");
    }
    
}

int main() {
    const char *binFileName = "cars_db.bin";
    const char *txtFileName = "cars_db.txt";
    int choice;

    while (1) {
        printf("\n1. Add a new car\n");
        printf("2. Read and compare the files\n");
        printf("3. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) addCar(binFileName, txtFileName);
        else if (choice == 2) compareFiles(binFileName, txtFileName);
        else if (choice == 3) break;
        else printf("Invalid choice!\n");
    }

    return 0;
}