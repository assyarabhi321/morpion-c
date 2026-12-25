# Projet Morpion en C

## Présentation du projet

Ce projet consiste à développer un jeu de morpion en langage C, réalisé en binôme par Assya et Grace.

## Modes de jeu

- Joueur contre joueur.
- Joueur contre ordinateur V1 : choix aléatoire.
- Joueur contre ordinateur V2 : choix stratégique.

## Règles du jeu

Le jeu se déroule sur une grille de 3 lignes et 3 colonnes.

Les joueurs utilisent les symboles X et O et jouent chacun leur tour.

Un joueur gagne lorsqu'il aligne trois symboles identiques horizontalement, verticalement ou en diagonale.

Si la grille est pleine sans gagnant, la partie se termine par un match nul.

## Organisation des fichiers

- main.c : menu principal et déroulement du jeu.
- regles.c : fonctions liées aux règles du jeu.
- regles.h : déclaration des fonctions des règles.
- ia.c : fonctionnement des deux bots.
- ia.h : déclaration des fonctions des bots.
- CMakeLists.txt : configuration de la compilation.

## Répartition du travail

### Grace

- Structure principale du programme.
- Création du menu.
- Affichage de la grille.
- Gestion des joueurs et alternance des tours.

### Assya

- Vérification des victoires.
- Détection des matchs nuls.
- Vérification des coups.
- Développement du bot V1.
- Développement du bot V2.

## Lancement du programme

1. Cloner le dépôt GitHub.
2. Ouvrir le projet dans CLion.
3. Compiler et exécuter le programme.
4. Sélectionner un mode de jeu dans le menu.


## Fonctionnalite bonus : interface arcade

Nous avons personnalise l'interface du morpion avec des couleurs ANSI pour rendre le jeu plus agreable et plus lisible.

- Menu principal multicolore.
- Symboles X en bleu et O en rose.
- Separateurs de la grille en vert.
- Messages de victoire en vert.
- Messages d'erreur en rouge.
- Message de match nul en jaune.

### Activation des couleurs dans CLion

1. Ouvrir Edit Configurations.
2. Cocher "Emulate terminal in the output console".
3. Cliquer sur Apply puis OK.
4. Lancer le programme.

Cette amelioration ne modifie ni les regles du jeu ni les algorithmes des deux bots.


## Tests réalisés

- Victoire verticale.
- Victoire en diagonale.
- Match nul.
- Fonctionnement du bot V1.
- Blocage d'une victoire adverse par le bot V2.
- Victoire du bot V2.
- Retour au menu principal.
- Fermeture du programme.

## Outils utilisés

- Langage C
- CLion
- CMake
- Git
- GitHub