#include <stdio.h>
#include <string.h>

int areAnagrams(char *str1, char *str2) {
    int count1[256] = {0}; 
    int count2[256] = {0}; 
    int i;

    if (strlen(str1) != strlen(str2)) {
        return 0;
    }

    for (i = 0; str1[i] && str2[i]; i++) { //broi kolko puti se sreshta daden simvol
        count1[(unsigned char)str1[i]]++;
        count2[(unsigned char)str2[i]]++;
    }

    for (i = 0; i < 256; i++) {
        if (count1[i] != count2[i]) {
            return 0; 
        }
    }

    return 1; 
}

int main() {
    char word1[100], word2[100];

    printf("Enter first word: ");
    scanf("%s", word1);
    printf("Enter second word: ");
    scanf("%s", word2);

    if (areAnagrams(word1, word2)) {
        printf("%s and %s are anagrams.\n", word1, word2);
    } else {
        printf("%s and %s are NOT anagrams.\n", word1, word2);
    }

    return 0;
}