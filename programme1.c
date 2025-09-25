#include <stdio.h>
void saisirTableau(int tab[], int n) {
    for (int i = 0; i< n; i++) {
        printf("tab[%d] = ", i);
        scanf("%d", &tab[i]);
    }
}                                                                                                                                                           

void afficherTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", tab[i]);
    printf("\n");
}

void sommeMatrices() {
    int m, n;
    printf("Nb lignes = "); scanf("%d", &m);
    printf("Nb colonnes = "); scanf("%d", &n);

    int A[m][n], B[m][n], C[m][n];

    printf("Saisie de A:\n");
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            scanf("%d", &A[i][j]);

    printf("Saisie de B:\n");
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            scanf("%d", &B[i][j]);

    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("Somme:\n");
    for (int i=0; i<m; i++) {
        for (int j=0; j<n; j++) printf("%d ", C[i][j]);
        printf("\n");
    }
}

void produitMatrices() {
    int m, n, p;
    printf("Lignes A = "); scanf("%d", &m);
    printf("Colonnes A (et lignes B) = "); scanf("%d", &n);
    printf("Colonnes B = "); scanf("%d", &p);

    int A[m][n], B[n][p], C[m][p];

    printf("Saisie de A:\n");
    for (int i=0; i<m; i++)
        for (int j=0; j<n; j++)
            scanf("%d", &A[i][j]);

    printf("Saisie de B:\n");
    for (int i=0; i<n; i++)
        for (int j=0; j<p; j++)
            scanf("%d", &B[i][j]);

    for (int i=0; i<m; i++)
        for (int j=0; j<p; j++) {
            C[i][j] = 0;
            for (int k=0; k<n; k++)
                C[i][j] += A[i][k] * B[k][j];
        }

    printf("Produit:\n");
    for (int i=0; i<m; i++) {
        for (int j=0; j<p; j++) printf("%d ", C[i][j]);
        printf("\n");
    }
}

int main(){
   int choix;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Somme de deux matrices\n");
        printf("2. Produit de deux matrices\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);

        switch(choix) {
            case 1: sommeMatrices(); break;
            case 2: produitMatrices(); break;
        }
    } while(choix != 0);
return 0;
}
