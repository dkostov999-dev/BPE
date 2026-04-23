#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char secretWord[] = "concatenation";
    int length = strlen(secretWord);
    
    char displayWord[100];  //masiw za progresa na igracha(ot tireta)
    for (int i = 0; i < length; i++) {
        displayWord[i] = '_';
    }
    displayWord[length] = '\0'; 

    int totalGuesses = 0;
    int revealedLetters = 0;
    char guess;

    printf("Welcome to Besenica!\n");
    printf("Try to guess a word and win");
    printf("The word has %d letters: %s\n", length, displayWord);

    while (revealedLetters < length) {
        printf("\nEnter a letter: ");
        scanf(" %c", &guess);
        totalGuesses++;

        bool found = false;
        for (int i = 0; i < length; i++) {
            if (secretWord[i] == guess && displayWord[i] == '_') {
                displayWord[i] = guess;
                revealedLetters++;
                found = true;
            }
        }

        if (found) {
            printf("Good job! Found a letter.");
        } else {
            printf("Sorry, no such letter (or already found).");
        }

        printf("\nWord: %s\n", displayWord);
    }

    printf("\n--- GAME OVER ---\n"); //prowerqwa dali igrachut e pobedil
    printf("Total guesses: %d\n", totalGuesses);
    printf("Target limit: %d\n", length + 2);

    if (totalGuesses <= length + 2) {
        printf("YOU WIN! You guessed the word within the limit.\n");
    } else {
        printf("YOU LOST! You took too many guesses.\n");
    }

    return 0;
}