#include <stdio.h>

// Déclarations des fonctions
int minimum(int a, int b);
int maximum(int a, int b);
int valeur_absolue(int x);
int est_pair(int x);
long factorielle(int n);

int main() {
    printf("minimum(3, 7) = %d\n", minimum(3, 7));
    printf("maximum(3, 7) = %d\n", maximum(3, 7));
    printf("valeur_absolue(-42) = %d\n", valeur_absolue(-42));
    printf("est_pair(10) = %d\n", est_pair(10));
    printf("est_pair(7) = %d\n", est_pair(7));
    printf("factorielle(5) = %ld\n", factorielle(5));

    return 0;
}
