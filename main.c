#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "regles.h"
#include "ia.h"

// Lecture et verification d'un entier
int lireEntier(int *nombre) {
    char saisie[100];
    char reste;

    if (fgets(saisie, sizeof(saisie), stdin) == NULL) {
        return 0;
    }

    if (sscanf(saisie, "%d %c", nombre, &reste) != 1) {
        return 0;
    }

    return 1;
}

int main() {

    int choix;
    char grille[3][3];
    char joueur1[50];
    char joueur2[50];

    srand(time(NULL));

    // Boucle du menu principal
    while (1) {
        // Initialisation de la grille
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                grille[i][j] = ' ';
            }
        }

        // Menu principal
        printf("============================\n");
        printf("          MORPION\n");
        printf("============================\n");

        printf("1. Joueur contre joueur\n");
        printf("2. Joueur contre ordinateur V1\n");
        printf("3. Joueur contre ordinateur V2\n");
        printf("4. Quitter\n");

        printf("Votre choix : ");

        if (!lireEntier(&choix)) {
            if (feof(stdin)) {
                return 0;
            }

            printf("Saisie invalide ! Reessayez.\n");
            continue;
        }

        if (choix == 1 || choix == 2 || choix == 3) {

            // Saisie des noms
            printf("Nom du joueur 1 : ");
            if (fgets(joueur1, sizeof(joueur1), stdin) == NULL) {
                return 0;
            }
            joueur1[strcspn(joueur1, "\n")] = '\0';

            if (choix == 1) {
                printf("Nom du joueur 2 : ");
                if (fgets(joueur2, sizeof(joueur2), stdin) == NULL) {
                    return 0;
                }
                joueur2[strcspn(joueur2, "\n")] = '\0';
            }
            else if (choix == 2) {
                sprintf(joueur2, "Ordinateur V1");
            }
            else {
                sprintf(joueur2, "Ordinateur V2");
            }

            // Attribution des symboles
            char symbole1 = 'X';
            char symbole2 = 'O';

            printf("%s joue avec %c\n", joueur1, symbole1);
            printf("%s joue avec %c\n", joueur2, symbole2);

            // Tirage au sort du premier joueur

            int joueurActuel = rand() % 2 + 1;

            if (joueurActuel == 1) {
                printf("%s commence la partie !\n", joueur1);
            }
            else {
                printf("%s commence la partie !\n", joueur2);
            }

            // Affichage de la grille vide
            printf("    1   2   3\n");

            for (int i = 0; i < 3; i++) {
                printf("%d   ", i + 1);

                for (int j = 0; j < 3; j++) {
                    printf("%c", grille[i][j]);

                    if (j < 2) {
                        printf(" | ");
                    }
                }

                printf("\n");

                if (i < 2) {
                    printf("   ---+---+---\n");
                }
            }

            int ligne, colonne;

            // Boucle des 9 tours
            for (int tour = 0; tour < 9; tour++) {

                if (joueurActuel == 1) {
                    printf("\nAu tour de %s (X)\n", joueur1);
                }
                else {
                    printf("\nAu tour de %s (O)\n", joueur2);
                }

                // Tour de l'ordinateur
                if (joueurActuel == 2 && choix == 2) {
                    botV1(grille, symbole2);
                }
                else if (joueurActuel == 2 && choix == 3) {
                    botV2(grille, symbole2);
                }
                else {

                    // Saisie et verification des coordonnees
                    while (1) {

                        printf("Choisissez une ligne (1-3) : ");

                        if (!lireEntier(&ligne)) {
                            if (feof(stdin)) {
                                return 0;
                            }
                            printf("Saisie invalide !\n");
                            continue;
                        }

                        printf("Choisissez une colonne (1-3) : ");

                        if (!lireEntier(&colonne)) {
                            if (feof(stdin)) {
                                return 0;
                            }
                            printf("Saisie invalide !\n");
                            continue;
                        }

                        if (ligne < 1 || ligne > 3 ||
                            colonne < 1 || colonne > 3) {

                            printf("Coordonnees invalides !\n");
                            continue;
                            }

                        if (grille[ligne - 1][colonne - 1] != ' ') {
                            printf("Cette case est deja occupee !\n");
                            continue;
                        }

                        break;
                    }
                    // Placement du symbole
                    if (joueurActuel == 1) {
                        grille[ligne - 1][colonne - 1] = symbole1;
                    }
                    else {
                        grille[ligne - 1][colonne - 1] = symbole2;
                    }
                }

                // Affichage de la grille actualisee
                printf("\n");
                printf("    1   2   3\n");

                for (int i = 0; i < 3; i++) {
                    printf("%d   ", i + 1);

                    for (int j = 0; j < 3; j++) {
                        printf("%c", grille[i][j]);

                        if (j < 2) {
                            printf(" | ");
                        }
                    }

                    printf("\n");

                    if (i < 2) {
                        printf("   ---+---+---\n");
                    }
                }

                // Verification de la victoire
                if (joueurActuel == 1 &&
                    verifierVictoire(grille, symbole1)) {

                    printf("\n%s a gagne la partie !\n", joueur1);
                    break;
                    }

                if (joueurActuel == 2 &&
                    verifierVictoire(grille, symbole2)) {

                    printf("\n%s a gagne la partie !\n", joueur2);
                    break;
                    }

                // Verification du match nul
                if (verifierMatchNul(grille)) {
                    printf("\nMatch nul !\n");
                    break;
                }

                // Changement de joueur
                if (joueurActuel == 1) {
                    joueurActuel = 2;
                }
                else {
                    joueurActuel = 1;
                }
            }
        }

        else if (choix == 4) {
            printf("Au revoir !\n");
            break;
        }
        else {
            printf("Choix invalide !\n");
        }
    }
    return 0;
}