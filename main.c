#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int choix;
    char grille[3][3];
    char joueur1[50];
    char joueur2[50];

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

    if (scanf("%d", &choix) != 1) {
        return 0;
    }

    if (choix == 1) {

        // Saisie des noms
        printf("Mode joueur contre joueur\n");

        printf("Nom du joueur 1 : ");
        scanf("%49s", joueur1);

        printf("Nom du joueur 2 : ");
        scanf("%49s", joueur2);

        // Attribution des symboles
        char symbole1 = 'X';
        char symbole2 = 'O';

        printf("%s joue avec %c\n", joueur1, symbole1);
        printf("%s joue avec %c\n", joueur2, symbole2);

        // Tirage au sort du premier joueur
        srand(time(NULL));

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

            // Saisie et verification des coordonnees
            do {
                printf("Choisissez une ligne (1-3) : ");

                if (scanf("%d", &ligne) != 1) {
                    return 0;
                }

                printf("Choisissez une colonne (1-3) : ");

                if (scanf("%d", &colonne) != 1) {
                    return 0;
                }

                if (ligne < 1 || ligne > 3 ||
                    colonne < 1 || colonne > 3) {

                    printf("Coordonnees invalides !\n");
                }
                else if (grille[ligne - 1][colonne - 1] != ' ') {

                    printf("Cette case est deja occupee !\n");
                }

            } while (ligne < 1 || ligne > 3 ||
                     colonne < 1 || colonne > 3 ||
                     grille[ligne - 1][colonne - 1] != ' ');

            // Placement du symbole
            if (joueurActuel == 1) {
                grille[ligne - 1][colonne - 1] = symbole1;
            }
            else {
                grille[ligne - 1][colonne - 1] = symbole2;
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

            // Changement de joueur
            if (joueurActuel == 1) {
                joueurActuel = 2;
            }
            else {
                joueurActuel = 1;
            }
        }
    }
    else if (choix == 2) {
        printf("Mode ordinateur V1\n");
    }
    else if (choix == 3) {
        printf("Mode ordinateur V2\n");
    }
    else if (choix == 4) {
        printf("Au revoir !\n");
    }
    else {
        printf("Choix invalide !\n");
    }

    return 0;
}
