
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void computeLPS(char P[], int m, int lps[]) {
    int i = 1, len = 0;
    lps[0] = 0;
    
    while (i < m) {
        if (P[i] == P[len]) {
            len++;
            lps[i] = len;
            i++;
        } else if (len > 0) {
            len = lps[len-1];
        } else {
            lps[i] = 0;
            i++;
        }
    }
}

void KMP(char T[], char P[], int n, int m) {
    int lps[m];
    computeLPS(P, m, lps);
    
    int i = 0, j = 0;
    int found = 0;

    printf("Linear Matching: ");

    while (i < n) {
        if (T[i] == P[j]) {
            i++;
            j++;
            
            if (j == m) {
                printf("%d ", i-m);
                found = 1;
                j = lps[j-1];
            }
            
        } else if (j > 0) {
            j = lps[j-1];
        } else {
            i++;
        }
    }

    if (found == 0) {
        printf("Not Found");
    }

    printf("\n");
}

void CircularKMP(char T[], char P[], int n, int m) {
    int lps[m];
    computeLPS(P, m, lps);

    int i = 0, j = 0;
    int found = 0;

    printf("Circular Matching: ");

    while (i < n + m - 1) {
        if (T[i % n] == P[j]) {
            i++;
            j++;

            if (j == m) {
                printf("%d ", i-m);
                found = 1;
                j = lps[j-1];
            }

        } else if (j > 0) {
            j = lps[j-1];
        } else {
            i++;
        }
    }

    if (found == 0) {
        printf("Not Found");
    }

    printf("\n");
}

int main() {
    FILE *file = fopen("input.txt", "r");

    if (file == NULL) {
        printf("File not found\n");
        return 1;
    }

    char T[101], P[101];

    fscanf(file, "%100s %100s", T, P);

    fclose(file);


    int n = strlen(T);
    int m = strlen(P);

    KMP(T, P, n, m);
    CircularKMP(T, P, n, m);

    return 0;
}
