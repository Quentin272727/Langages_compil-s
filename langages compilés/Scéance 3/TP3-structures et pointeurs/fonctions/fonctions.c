#include <stdio.h>

// Retourne le plus petit des deux
int minimum(int a, int b) {
    return (a < b) ? a : b;
}

// Retourne le plus grand des deux
int maximum(int a, int b) {
    return (a > b) ? a : b;
}

// Retourne la valeur absolue
int valeur_absolue(int x) {
    return (x < 0) ? -x : x;
}

// Retourne 1 si pair, 0 sinon
int est_pair(int x) {
    return (x % 2 == 0);
}

// Calcule n! de manière itérative
long factorielle(int n) {
    long resultat = 1;

    for (int i = 1; i <= n; i++) {
        resultat *= i;
    }

    return resultat;
}
