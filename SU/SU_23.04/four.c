#include <stdio.h>
#include <stdlib.h>

int main() {
    char inputFileName[100];
    int key;

    printf("Enter the name of the file to encode: ");
    scanf("%99s", inputFileName);

    printf("Enter encoding key (between 2 and 10): ");
    scanf("%d", &key);

    if (key < 2 || key > 10) {
        printf("Invalid key! Please enter a number between 2 and 10.\n");
        return 1;
    }

    FILE *sourceFile = fopen(inputFileName, "r");
    if (sourceFile == NULL) {
        printf("Error: Could not open source file!\n");
        return 1;
    }

    FILE *destFile = fopen("encoded.txt", "w");
    if (destFile == NULL) {
        printf("Error: Could not create output file!\n");
        fclose(sourceFile);
        return 1;
    }

    int ch;
    while ((ch = fgetc(sourceFile)) != EOF) {
        char encodedCh = ch + key;
        
        fputc(encodedCh, destFile);
    }

    printf("File encoded successfully into 'encoded.txt'.\n");

    fclose(sourceFile);
    fclose(destFile);

    return 0;
}