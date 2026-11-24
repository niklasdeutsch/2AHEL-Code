#include <stdio.h>
#include <stdlib.h>

char* init(int sz, char c) {
    char *wort = malloc(sz + 1);
    for (int i = 0; i < sz; i++) {
        wort[i] = c;
    }
    wort[sz] = '\0';
    return wort;
}

int strlenght(char *wort) {
    int sz = 0;
    for (; wort[sz] != '\0'; sz++)
        ;
    return sz;
}

void dump(char *wort) {
    for (int i = 0; wort[i] != '\0'; i++) {
        printf("%c ", wort[i]);
    }
    printf("\n");
}

int main() {
    char *wort = "WORT";
    char *wort2 = init(strlenght(wort), '_');

    dump(wort2);
    free(wort2);

    return 0;
}