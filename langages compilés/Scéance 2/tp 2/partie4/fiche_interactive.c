#include <stdio.h>

int main(void) {
    char prenom[50];
    int age;
    float moyenne;

    printf(" Fiche etudiant interactive \n");

    printf("Votre prenom : ");
    scanf("%49s", prenom);

    printf("Votre age : ");
    scanf("%d", &age);

    printf("Votre note moyenne : ");
    scanf("%f", &moyenne);

    printf("\n Résumé \n");
    printf("Prenom : %s\n", prenom);
    printf("age    : %d ans\n", age);
    printf("Moyenne: %.2f\n", moyenne);

    return 0;
}
