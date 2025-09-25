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

void rechercheSequentielle() {
    int n, x;
    printf("Taille du tableau: "); scanf("%d", &n);
    int tab[n];
    saisirTableau(tab, n);

    printf("Valeur a chercher: "); scanf("%d", &x);
    int trouve = -1;
    for (int i=0; i<n; i++) {
        if (tab[i] == x) {
            trouve = i;
            break;
        }
    }
    if (trouve != -1)
        printf("%d trouve a la position %d\n", x, trouve);
    else
        printf("Valeur non trouvee.\n");
}
   
int multRec(int a, int b) {
    if (b == 0) return 0;
    return a + multRec(a, b-1);
}     

void testerTrie() {
    int n;
    printf("Taille du tableau: "); scanf("%d", &n);
    int tab[n];
    saisirTableau(tab, n);

    int croissant = 1;
    for (int i=1; i<n; i++) {
        if (tab[i] < tab[i-1]) { croissant = 0; break; }
    }
    if (croissant) printf("Tableau trie en ordre croissant.\n");
    else printf("Tableau NON trie.\n");
}
int main() {
    int choix;
    do {
        printf("1. Recherche sequentielle\n");
        printf("2. Multiplication a*b (a,b>0)\n");
        printf("3. Tester si tableau est trie\n");
        printf("0. Quitter\n");
        printf("Choix: ");
        scanf("%d", &choix);

        switch(choix) {
            case 1: rechercheSequentielle(); break;
            case 2: {
                int a,b;
                printf("a = "); scanf("%d", &a);
                printf("b = "); scanf("%d", &b);
                printf("%d * %d = %d\n", a, b, multRec(a,b));
                break;
            }
            case 3: testerTrie(); break;
        }
    } while(choix != 0);

    return 0;
}