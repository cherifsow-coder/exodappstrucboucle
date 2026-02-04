#include <stdio.h>

int main() {
    int M, N, s = 0, cpt = 0, i;
    int nb_impairs = 0;
    int somme_negatifs = 0;
    float moy;

    //controler la saisie pour avoir un nombre positif

    do {
        printf("Entrer le nombre d'entiers : ");
        scanf("%d", &N);
        if (N <= 0) {
            puts("Erreur, entrer un entier strictement positif");
        }
    } while (N <= 0);

    for (i = 0; i < N; i++) {
        printf("Veuillez saisir un entier : ");
        scanf("%d", &M);

        if (M % 2 == 0) {
            cpt++;
            s += M;
        } else {
            nb_impairs++;
        }

        if (M < 0) {
            somme_negatifs += M;
        }
    }

    if (cpt != 0) {
        moy = (float)s / cpt;
        printf("La moyenne des nombres pairs est : %.2f\n", moy);
    } else {
        printf("Aucun nombre pair saisi.\n");
    }

    printf("Le nombre de nombres impairs est : %d\n", nb_impairs);
    printf("La somme des nombres negatifs est : %d\n", somme_negatifs);

    return 0;
}
