#include <stdio.h>
void produitVectoriel() {
    int u[3], v[3], w[3];
    printf("Saisie vecteur U (3D): ");
    for (int i=0; i<3; i++) scanf("%d", &u[i]);
    printf("Saisie vecteur V (3D): ");
    for (int i=0; i<3; i++) scanf("%d", &v[i]);

    w[0] = u[1]*v[2] - u[2]*v[1];
    w[1] = u[2]*v[0] - u[0]*v[2];
    w[2] = u[0]*v[1] - u[1]*v[0];

    printf("U x V = (%d, %d, %d)\n", w[0], w[1], w[2]);
}
void produitVecteurMatrice() {
    int n, m;
    printf("Taille vecteur: "); scanf("%d", &n);
    printf("Colonnes matrice: "); scanf("%d", &m);

    int vec[n], mat[n][m], res[m];

    printf("Vecteur:\n");
    for (int i=0; i<n; i++) scanf("%d", &vec[i]);

    printf("Matrice:\n");
    for (int i=0; i<n; i++)
        for (int j=0; j<m; j++)
            scanf("%d", &mat[i][j]);

    for (int j=0; j<m; j++) {
        res[j] = 0;
        for (int i=0; i<n; i++)
            res[j] += vec[i] * mat[i][j];
    }

    printf("Resultat (vecteur ligne): ");
    for (int j=0; j<m; j++) printf("%d ", res[j]);
    printf("\n");
}
int main() {
    int choix;
    do {
        printf("1. Produit vectoriel (3D)\n");
        printf("2. Produit vecteur * matrice\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);
        switch(choix) {case 1: produitVectoriel(); break;
            case 2: produitVecteurMatrice(); break;
        }
    } while(choix != 0);

    return 0;
}