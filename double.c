#include <stdio.h>
typedef struct cellule {
    int val;
    struct cellule *suiv;
} cellule;

cellule* createcellule(int n) {
    cellule* newcellule = (cellule*)malloc(sizeof(cellule));
    newcellule->val = n;
    newcellule->suiv = NULL;
    return newcellule;
}
cellule* inserer_tete(cellule* queue, int n) {
    cellule* newcellule = createcellule(n);

    if (queue == NULL) {
        newcellule->suiv = newcellule; 
        return queue;
    }
    newcellule->suiv = queue->suiv;
    queue->suiv = newcellule;
    return queue;
}
cellule* inserer_queue(cellule* queue, int n) {
    if (queue == NULL) {
        return inserer_tete(queue, n);
    }
    cellule* newcellule = createcellule(n);
    
    newcellule->suiv = queue->suiv;
    queue->suiv = newcellule;
    return newcellule;
}
void afficher_liste_circulaire(cellule* queue) {
    if (queue == NULL) {
        printf("La liste est vide.\n");
        return;
    }
    cellule* temp = queue->suiv;
    printf("Liste : ");

    do {
        printf("%d -> ", temp->val);
        temp = temp->suiv;
    } while (temp != queue->suiv); 

    printf("(retour à %d)\n", temp->val);
}

void liberer_liste_circulaire(cellule* queue) {
    if (queue == NULL) return;

    cellule* tete = queue->suiv;
    queue->suiv = NULL; 

    cellule* courant = tete;
    while (courant != NULL) {
        cellule* a_supprimer = courant;
        courant = courant->suiv;
        free(a_supprimer);
    }
}
int main() {
    cellule *ma_liste_queue = NULL; 
    int choix = 0;
    int valeur = 0;

    while (1) {
        printf("\n--- MENU (Simplement Chaînée Circulaire) ---\n");
        printf("1. Insérer un nombre en tête de liste\n");
        printf("2. Insérer un nombre en queue de liste\n");
        printf("3. Afficher la liste\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Entrez le nombre à insérer en tête : ");
                scanf("%d", &valeur);
                ma_liste_queue = inserer_tete(ma_liste_queue, valeur);
                printf("Insertion effectuée.\n");
                break;

            case 2:
                printf("Entrez le nombre à insérer en queue : ");
                scanf("%d", &valeur);
                ma_liste_queue = inserer_queue(ma_liste_queue, valeur);
                printf("Insertion effectuée.\n");
                break;

            case 3:
                afficher_liste_circulaire(ma_liste_queue);
                break;

            case 0:
                printf("Fin du programme.\n");
                liberer_liste_circulaire(ma_liste_queue);
                return 0;

            default:
                printf("Choix invalide.\n");
                break;
        }
    }
}

