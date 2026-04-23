#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

void createBinaryFile(const char *filename) {
    FILE *file = fopen(filename, "wb");
    if (!file) {
        printf("Error!\n");
        return;
    }

    int n;
    printf("Enter number of elements (N): ");
    if (scanf("%d", &n) != 1) return;

    fwrite(&n, sizeof(int), 1, file);

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        int temp;
        if (scanf("%d", &temp) != 1) break;
        fwrite(&temp, sizeof(int), 1, file);
    }

    fclose(file);
    printf("The file '%s' is created.\n", filename);
}

void countDigits(const char *filename) {
    FILE *file = fopen(filename, "rb");
    if (!file) {
        printf("The file %s cannot be opened!\n", filename);
        return;
    }

    int n, num;
    int evenDigits = 0, oddDigits = 0;

    if (fread(&n, sizeof(int), 1, file) != 1) {
        fclose(file);
        return;
    }

    for (int i = 0; i < n; i++) {
        if (fread(&num, sizeof(int), 1, file) != 1) break;
        
        long long temp = llabs((long long)num); 
        
        if (temp == 0) evenDigits++; 
        
        while (temp > 0) {
            int digit = temp % 10;
            if (digit % 2 == 0) evenDigits++;
            else oddDigits++;
            temp /= 10;
        }
    }

    printf("\nEven digits: %d", evenDigits);
    printf("\nOdd digits: %d\n", oddDigits);

    fclose(file);
}

void sortAndSaveToText(const char *binFilename, const char *txtFilename) {
    FILE *binFile = fopen(binFilename, "rb");
    if (!binFile) return;

    int n;
    if (fread(&n, sizeof(int), 1, binFile) != 1) {
        fclose(binFile);
        return;
    }

    int *arr = (int*)malloc(n * sizeof(int));
    if (!arr) {
        fclose(binFile);
        return;
    }

    int readCount = fread(arr, sizeof(int), n, binFile);
    fclose(binFile);

    qsort(arr, readCount, sizeof(int), compare);

    FILE *txtFile = fopen(txtFilename, "w");
    if (!txtFile) {
        free(arr);
        return;
    }

    for (int i = 0; i < readCount; i++) {
        fprintf(txtFile, "%d ", arr[i]);
    }

    fclose(txtFile);
    free(arr);
    printf("The sorted array has just been saved in '%s'.\n", txtFilename);
}

int main() {
    const char *binFileName = "data.bin";
    const char *txtFileName = "sorted.txt";

    createBinaryFile(binFileName);
    countDigits(binFileName);
    sortAndSaveToText(binFileName, txtFileName);

    return 0;
}