#include <stdio.h>
#include <stdlib.h>

// Structure pour représenter un nœud de la liste chaînée
struct Noeud {
    int donnee;
    struct Noeud* suivant;
};

// Fonction pour créer un nouveau nœud
struct Noeud* creerNoeud(int valeur) {
    struct Noeud* nouveauNoeud = (struct Noeud*)malloc(sizeof(struct Noeud));
    nouveauNoeud->donnee = valeur;
    nouveauNoeud->suivant = NULL;
    return nouveauNoeud;
}

// Fonction pour ajouter un élément au début de la liste
struct Noeud* ajouterDebut(struct Noeud* tete, int valeur) {
    struct Noeud* nouveauNoeud = creerNoeud(valeur);
    nouveauNoeud->suivant = tete;
    return nouveauNoeud;
}

// Fonction pour afficher la liste
void afficherListe(struct Noeud* tete) {
    struct Noeud* courant = tete;
    printf("Liste: ");
    while (courant != NULL) {
        printf("%d ", courant->donnee);
        courant = courant->suivant;
    }
    printf("\n");
}

// Fonction principale pour supprimer toutes les occurrences d'un élément
struct Noeud* supprimerOccurrences(struct Noeud* tete, int element) {
    struct Noeud* courant = tete;
    struct Noeud* precedent = NULL;
    
    // Supprimer les occurrences au début de la liste
    while (courant != NULL && courant->donnee == element) {
        struct Noeud* temp = courant;
        courant = courant->suivant;
        free(temp);
    }
    
    // Mettre à jour la nouvelle tête de liste
    tete = courant;
    precedent = NULL;
    
    // Supprimer les occurrences dans le reste de la liste
    while (courant != NULL) {
        if (courant->donnee == element) {
            precedent->suivant = courant->suivant;
            free(courant);
            courant = precedent->suivant;
        } else {
            precedent = courant;
            courant = courant->suivant;
        }
    }
    
    return tete;
}

// Fonction pour libérer la mémoire de toute la liste
void libererListe(struct Noeud* tete) {
    struct Noeud* courant = tete;
    while (courant != NULL) {
        struct Noeud* temp = courant;
        courant = courant->suivant;
        free(temp);
    }
}

int main() {
    struct Noeud* liste = NULL;
    int element, choix, valeur;
    
    printf("=== Programme de suppression d'occurrences dans une liste ===\n");
    
    // Créer une liste d'exemple
    printf("\nCréation d'une liste d'exemple...\n");
    liste = ajouterDebut(liste, 5);
    liste = ajouterDebut(liste, 3);
    liste = ajouterDebut(liste, 7);
    liste = ajouterDebut(liste, 3);
    liste = ajouterDebut(liste, 9);
    liste = ajouterDebut(liste, 3);
    liste = ajouterDebut(liste, 1);
    
    afficherListe(liste);
    
    // Lire l'élément à supprimer
    printf("\nEntrez l'élément à supprimer de la liste: ");
    scanf("%d", &element);
    
    // Supprimer toutes les occurrences
    liste = supprimerOccurrences(liste, element);
    
    printf("\nAprès suppression de toutes les occurrences de %d:\n", element);
    afficherListe(liste);
    
    // Libérer la mémoire
    libererListe(liste);
    
    return 0;
}
