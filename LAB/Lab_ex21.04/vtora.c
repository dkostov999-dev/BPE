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

    int temp;
    printf("Enter numbers (enter a character for end):\n");
    
    while (scanf("%d", &temp) == 1) {
        fwrite(&temp, sizeof(int), 1, file);
    }

    while (getchar() != '\n');

    fclose(file);
    printf("The binar file has just been created successfully.\n");
}

void countDigits(const char *filename) {
    FILE *file = fopen(filename, "rb");
    if (!file) return;

    int num;
    int evenDigits = 0, oddDigits = 0;

    while (fread(&num, sizeof(int), 1, file) == 1) {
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

    fseek(binFile, 0, SEEK_END);
    long fileSize = ftell(binFile);
    int count = fileSize / sizeof(int);
    rewind(binFile);

    if (count <= 0) {
        printf("The file is empty.\n");
        fclose(binFile);
        return;
    }

    int *arr = (int*)malloc(count * sizeof(int));
    if (!arr) {
        fclose(binFile);
        return;
    }

    fread(arr, sizeof(int), count, binFile);
    fclose(binFile);

    qsort(arr, count, sizeof(int), compare);

    FILE *txtFile = fopen(txtFilename, "w");
    if (!txtFile) {
        free(arr);
        return;
    }

    for (int i = 0; i < count; i++) {
        fprintf(txtFile, "%d ", arr[i]);
    }

    fclose(txtFile);
    free(arr);
    printf("\nThe sorted array is saved in '%s'.\n", txtFilename);
}

int main() {
    const char *binFileName = "numbers.bin";
    const char *txtFileName = "result.txt";

    createBinaryFile(binFileName);
    countDigits(binFileName);
    sortAndSaveToText(binFileName, txtFileName);

    return 0;
}