#include <stdio.h>
#include <stdlib.h>

// Structure pour un nœud de la liste doublement chaînée circulaire
struct Noeud {
    int donnee;
    struct Noeud* suivant;
    struct Noeud* precedent;
};

// Fonction pour créer un nouveau nœud
struct Noeud* creerNoeud(int valeur) {
    struct Noeud* nouveauNoeud = (struct Noeud*)malloc(sizeof(struct Noeud));
    if (nouveauNoeud == NULL) {
        printf("Erreur d'allocation mémoire!\n");
        exit(1);
    }
    nouveauNoeud->donnee = valeur;
    nouveauNoeud->suivant = nouveauNoeud;  // Pointe vers lui-même
    nouveauNoeud->precedent = nouveauNoeud; // Pointe vers lui-même
    return nouveauNoeud;
}

// Fonction pour insérer un élément en TÊTE de la liste
struct Noeud* insererTete(struct Noeud* tete, int valeur) {
    struct Noeud* nouveauNoeud = creerNoeud(valeur);
    
    // Cas 1: Liste vide
    if (tete == NULL) {
        return nouveauNoeud;
    }
    
    // Cas 2: Liste non vide
    // Trouver le dernier nœud (celui qui précède la tête)
    struct Noeud* dernier = tete->precedent;
    
    // Établir les liens du nouveau nœud
    nouveauNoeud->suivant = tete;
    nouveauNoeud->precedent = dernier;
    
    // Mettre à jour les liens de l'ancienne tête
    tete->precedent = nouveauNoeud;
    
    // Mettre à jour le lien du dernier nœud
    dernier->suivant = nouveauNoeud;
    
    // Le nouveau nœud devient la nouvelle tête
    return nouveauNoeud;
}

// Fonction pour insérer un élément en QUEUE de la liste
struct Noeud* insererQueue(struct Noeud* tete, int valeur) {
    struct Noeud* nouveauNoeud = creerNoeud(valeur);
    
    // Cas 1: Liste vide
    if (tete == NULL) {
        return nouveauNoeud;
    }
    
    // Cas 2: Liste non vide
    // Trouver le dernier nœud
    struct Noeud* dernier = tete->precedent;
    
    // Établir les liens du nouveau nœud
    nouveauNoeud->suivant = tete;
    nouveauNoeud->precedent = dernier;
    
    // Mettre à jour les liens du dernier nœud
    dernier->suivant = nouveauNoeud;
    
    // Mettre à jour le lien précédent de la tête
    tete->precedent = nouveauNoeud;
    
    // La tête reste inchangée
    return tete;
}

// Fonction pour afficher la liste
void afficherListe(struct Noeud* tete) {
    if (tete == NULL) {
        printf("Liste vide\n");
        return;
    }
    
    struct Noeud* courant = tete;
    printf("Liste actuelle: ");
    
    do {
        printf("%d ", courant->donnee);
        courant = courant->suivant;
    } while (courant != tete);
    
    printf("\n");
}

// Fonction pour libérer toute la mémoire
void libererListe(struct Noeud* tete) {
    if (tete == NULL) {
        return;
    }
    
    struct Noeud* courant = tete;
    struct Noeud* suivant;
    
    // Casser le cercle pour éviter une boucle infinie
    tete->precedent->suivant = NULL;
    
    while (courant != NULL) {
        suivant = courant->suivant;
        free(courant);
        courant = suivant;
    }
}

// Fonction principale
int main() {
    struct Noeud* liste = NULL;
    int choix, valeur;
    
    printf("╔═══════════════════════════════════════════════╗\n");
    printf("║  Liste Doublement Chaînée Circulaire en C   ║\n");
    printf("╚═══════════════════════════════════════════════╝\n\n");
    
    do {
        printf("\n╔════════════ MENU ════════════╗\n");
        printf("║  1. Insérer en TÊTE         ║\n");
        printf("║  2. Insérer en QUEUE        ║\n");
        printf("║  3. Afficher la liste       ║\n");
        printf("║  0. Quitter                 ║\n");
        printf("╚═════════════════════════════╝\n");
        printf("Votre choix: ");
        scanf("%d", &choix);
        
        switch(choix) {
            case 1:
                printf("\nEntrez la valeur à insérer en TÊTE: ");
                scanf("%d", &valeur);
                liste = insererTete(liste, valeur);
                printf("✓ %d inséré en tête avec succès!\n", valeur);
                afficherListe(liste);
                break;
                
            case 2:
                printf("\nEntrez la valeur à insérer en QUEUE: ");
                scanf("%d", &valeur);
                liste = insererQueue(liste, valeur);
                printf("✓ %d inséré en queue avec succès!\n", valeur);
                afficherListe(liste);
                break;
                
            case 3:
                printf("\n");
                afficherListe(liste);
                break;
                
            case 0:
                printf("\n=== Liste finale ===\n");
                afficherListe(liste);
                printf("\nLibération de la mémoire...\n");
                libererListe(liste);
                printf("Au revoir!\n");
                break;
                
            default:
                printf("\n❌ Choix invalide! Veuillez choisir 0, 1, 2 ou 3.\n");
        }
        
    } while(choix != 0);
    
    return 0;
}
