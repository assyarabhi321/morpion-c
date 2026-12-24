#include "ia.h"
#include <stdlib.h>
#include "regles.h"

// Bot V1 : choix aleatoire
void botV1(char grille[3][3], char symbole) {

    int ligne, colonne;

    do {
        ligne = rand() % 3;
        colonne = rand() % 3;
    } while (grille[ligne][colonne] != ' ');

    grille[ligne][colonne] = symbole;
}

// Bot V2 : choix strategique
void botV2(char grille[3][3], char symbole) {

    char adversaire;

    if (symbole == 'X') {
        adversaire = 'O';
    } else {
        adversaire = 'X';
    }

    // Chercher une victoire possible
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grille[i][j] == ' ') {
                grille[i][j] = symbole;

                if (verifierVictoire(grille, symbole)) {
                    return;
                }

                grille[i][j] = ' ';
            }
        }
    }

    // Bloquer une victoire adverse
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grille[i][j] == ' ') {
                grille[i][j] = adversaire;

                if (verifierVictoire(grille, adversaire)) {
                    grille[i][j] = symbole;
                    return;
                }

                grille[i][j] = ' ';
            }
        }
    }

    // Jouer au centre
    if (grille[1][1] == ' ') {
        grille[1][1] = symbole;
        return;
    }

    // Sinon, jouer aleatoirement
    botV1(grille, symbole);
}