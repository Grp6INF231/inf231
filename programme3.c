#include <stdio.h>
void saisirTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) {
        printf("tab[%d] = ", i);
        scanf("%d", &tab[i]);
    }
}

void afficherTableau(int tab[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", tab[i]);
    printf("\n");
}
void mediane() {
    int n;
    printf("Taille du tableau: "); scanf("%d", &n);
    int tab[n];
    saisirTableau(tab, n);
    for (int i=0; i<n-1; i++)
        for (int j=0; j<n-i-1; j++)
            if (tab[j] > tab[j+1]) {
                int tmp = tab[j]; tab[j] = tab[j+1]; tab[j+1] = tmp;
            }

    if (n % 2 == 1)
        printf("Mediane = %d\n", tab[n/2]);
    else
        printf("Mediane = %.2f\n", (tab[n/2 - 1] + tab[n/2]) / 2.0);
}

void inverser() {
    int n;
    printf("Taille du tableau: "); scanf("%d", &n);
    int tab[n];
    saisirTableau(tab, n);

    for (int i=0; i<n/2; i++) {
        int tmp = tab[i];
        tab[i] = tab[n-1-i];
        tab[n-1-i] = tmp;
    }

    printf("Tableau inverse: ");
    afficherTableau(tab, n);
}
int main() {
    int choix;
    do {
        printf("\n--- MENU ---\n");
        printf("1. Mediane d'un tableau\n");
        printf("2. Inverser un tableau\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);

        switch(choix) {
            case 1: mediane(); break;
            case 2: inverser(); break; }
    } while(choix != 0);

    return 0;
}