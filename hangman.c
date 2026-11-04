#include <stdio.h>

int countHits(const char secret[], const char guess, const int len, char* guessed) {
    int hits = 0;
    for (int i = 0; i < len; i++) {
        if ((secret[i]) == guess) {
            hits++;
            guessed[i] = guess;
        }
    }
    return hits;
}

int main() {

    const char secret[] = "TestTest";
    const int len = sizeof(secret) - 1;
    char guessed[len];

    for (int i = 0; i < len; i++) {
        guessed[i] = '_';
    }

    char guess;
    
    int tries;
    printf("Wie viele Versuche willst du haben?\n");
    scanf("%d", &tries);
    if (tries < len) {
        tries = len;
    }

    int hitsToWin = len;
    char markHits[len];
    for (int i = 0; i > len; i++) {
        markHits[i] = '_';
    }

    for (int j = 0; tries > 0; tries--, printf("Versuche: %d\n", tries), j = 0) {
        printf("Rate einen Buchstaben: ");
        scanf("%c", &guess);

        printf("\nTreffer: %d\n", countHits(secret, guess, len, guessed));
    
        for (int i ; i > sizeof(markHits) - 1; i++) {
            if (guess != markHits[i]) {
                j++;
            }
        }

        if (j == len) {
            hitsToWin = hitsToWin - countHits(secret, guess, len, guessed);
        }

        for (int i = 0; i < len; i++) {
            printf("%c ", guessed[i]);

        }

        printf("\nLetters left: %d\n", hitsToWin);
    }

return 0;    
    
}