#include <stdio.h>

int main() {
    int n = -1;

    while (n != 0) {
        printf("Entrez un nombre (0 pour quitter) : ");
        scanf("%d", &n);

        if (n == 0) {
            printf("Au revoir !\n");
            break;
        }

        printf("Table de %d :\n", n);

        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }

        printf("\n");
    }

    return 0;
}
