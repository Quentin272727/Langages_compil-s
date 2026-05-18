#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int jouer(int secret) {
    int essai = 0;
    int tentative = 0;

    while (essai != secret) {
        printf("Votre essai : ");
        scanf("%d", &essai);
        tentative++;

        if (essai < secret) {
            printf("Trop petit !\n");
        } else if (essai > secret) {
            printf("Trop grand !\n");
        }
    }

    return tentative;
}

int main() {
    srand(time(NULL)); // initialisation du random

    int max = 100;
    int choix = 0;

    printf("-Devine le nombre-\n");
    printf("Choisissez la difficulte :\n");
    printf("1- Facile (1 a 50)\n");
    printf("2- Normal (1 a 100)\n");
    printf("3- Difficile (1 a 1000)\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    if (choix == 1) max = 50;
    else if (choix == 2) max = 100;
    else if (choix == 3) max = 1000;

    int secret = rand() % max + 1;

    printf("J'ai choisi un nombre entre 1 et %d. a vous de jouer !\n", max);

    int tentatives = jouer(secret);

    printf("Bravo ! Vous avez trouve en %d tentatives.\n", tentatives);

    return 0;
}
