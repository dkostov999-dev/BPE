#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_WORD_LEN 51

void readBinaryFile(const char *filename);

int main() {
    FILE *inputFile = fopen("input.txt", "r");
    if (inputFile == NULL) {
        printf("Error!\n");
        return 1;
    }

    char **resultWords = NULL;
    int count = 0;
    char buffer[MAX_WORD_LEN];

    // chetem purva duma ot faila
    if (fscanf(inputFile, "%s", buffer) == 1) {
        count++;
        resultWords = (char **)malloc(count * sizeof(char *));
        resultWords[count - 1] = strdup(buffer); //kopira dumata v dinamichnata pamet
    } else {
        fclose(inputFile);
        return 0;
    }

    //chetem ostanalite dumi i gledame dali uslowieto e izpulneno pravilno
    while (fscanf(inputFile, "%s", buffer) == 1) {
        char *lastSavedWord = resultWords[count - 1]; //wzimame poslednata prochetena duma do momenta
        int lastCharIndex = strlen(lastSavedWord) - 1;
        char lastChar = lastSavedWord[lastCharIndex];

        if (buffer[0] == lastChar) { //prowerqwa dali tekushtata duma zapochwa s posledniq simvol na predhodnata
            count++;
            resultWords = (char **)realloc(resultWords, count * sizeof(char *));
            resultWords[count - 1] = strdup(buffer);
        }
    }
    fclose(inputFile);

    FILE *binFile = fopen("output.bin", "wb");
    if (binFile == NULL) {
        printf("Error!\n");
        return 1;
    }

    char space = ' ';
    for (int i = 0; i < count; i++) {
        
        fwrite(resultWords[i], sizeof(char), strlen(resultWords[i]), binFile); //zapiswa dumata
        
        if (i < count - 1) { //ako ne e posledna duma pishem interwal
            fwrite(&space, sizeof(char), 1, binFile);
        }
    }
    fclose(binFile);

    printf("Content of the binar file:\n");
    readBinaryFile("output.bin");

    for (int i = 0; i < count; i++) {
        free(resultWords[i]);
    }
    free(resultWords);

    return 0;
}

void readBinaryFile(const char *filename) { //chete po znak
    FILE *file = fopen(filename, "rb");
    if (file == NULL) return;

    char ch;
    while (fread(&ch, sizeof(char), 1, file) == 1) { //chete po znak do kraq na faila
        printf("%c", ch);
    }
    printf("\n");
    fclose(file);
}