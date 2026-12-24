#include "regles.h"

// Verification de la victoire
int verifierVictoire(char grille[3][3], char symbole) {

    // Verification des lignes
    for (int i = 0; i < 3; i++) {
        if (grille[i][0] == symbole &&
            grille[i][1] == symbole &&
            grille[i][2] == symbole) {
            return 1;
            }
    }

    // Verification des colonnes
    for (int j = 0; j < 3; j++) {
        if (grille[0][j] == symbole &&
            grille[1][j] == symbole &&
            grille[2][j] == symbole) {
            return 1;
            }
    }

    // Verification des diagonales
    if (grille[0][0] == symbole &&
        grille[1][1] == symbole &&
        grille[2][2] == symbole) {
        return 1;
        }

    if (grille[0][2] == symbole &&
        grille[1][1] == symbole &&
        grille[2][0] == symbole) {
        return 1;
        }

    return 0;
}

// Verification du match nul
int verifierMatchNul(char grille[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grille[i][j] == ' ') {
                return 0;
            }
        }
    }

    return 1;
}