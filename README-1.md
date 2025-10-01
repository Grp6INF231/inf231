Projets de Manipulation de Listes Chaînées en C
  Table des matières

Projet 1 : Suppression d'occurrences dans une liste simple
Projet 2 : Liste doublement chaînée circulaire
Compilation et exécution

Projet 1(PROGRAMME1.C) : Suppression d'occurrences dans une liste simple
Description
Ce programme implémente une liste chaînée simple avec la fonctionnalité de suppression de toutes les occurrences d'un élément donné. L'utilisateur peut saisir un élément, et le programme supprimera automatiquement toutes les instances de cet élément dans la liste.
Fichier
suppression_liste.c
Structure de données:
struct Noeud {
    int donnee;           // Valeur stockée
    struct Noeud* suivant; // Pointeur vers le suivant
};

Fonctionnalités principales
1. creerNoeud(int valeur)
Crée un nouveau nœud avec allocation dynamique de mémoire.
2. ajouterDebut(struct Noeud* tete, int valeur)
Ajoute un élément au début de la liste.
3. supprimerOccurrences(struct Noeud* tete, int element) 
Fonction principale qui supprime toutes les occurrences d'un élément.
Algorithme en 2 étapes :
Étape 1 : Traiter le début
TANT QUE (tête == element à supprimer)
    Déplacer la tête au suivant
    Libérer l'ancien nœud
    Étape 2 : Traiter le reste
    POUR chaque nœud de la liste
    SI (nœud.valeur == element)
        Relier précédent au suivant
        Libérer le nœud courant
    SINON
        Avancer normalement
4. afficherListe(struct Noeud* tete)
Affiche tous les éléments de la liste.
5. libererListe(struct Noeud* tete)
Libère toute la mémoire allouée.
Exemple d'exécution
=== Programme de suppression d'occurrences dans une liste ===

Création d'une liste d'exemple...
Liste: 1 3 9 3 7 3 5 

Entrez l'élément à supprimer de la liste: 3

Après suppression de toutes les occurrences de 3:
Liste: 1 9 7 5

/////////////////////////////////////////////////////////////
Projet 2 (PROGRAMME5.C) : Liste doublement chaînée circulaire
Description
Ce programme implémente une liste doublement chaînée circulaire avec insertion en tête et en queue via un menu interactif. La structure permet de naviguer dans les deux sens et revient automatiquement au début (structure circulaire).
Fichier
liste_circulaire.c
Structure de données
struct Noeud {
    int donnee;              // Valeur stockée
    struct Noeud* suivant;   // Pointeur vers le suivant
    struct Noeud* precedent; // Pointeur vers le précédent
};
Fonctionnalités principales
1. creerNoeud(int valeur)
Crée un nœud qui pointe vers lui-même (propriété circulaire).
nouveauNoeud->suivant = nouveauNoeud;
nouveauNoeud->precedent = nouveauNoeud;
2. insererTete(struct Noeud* tete, int valeur) 
Insère un élément au début de la liste.
Algorithme détaillé :
Cas 1 : Liste vide
Retourner le nouveau nœud (il pointe vers lui-même)
Cas 2 : Liste non vide
1. Trouver le dernier nœud : dernier = tete->precedent
2. Nouveau->suivant = tete
3. Nouveau->precedent = dernier
4. Tete->precedent = nouveau
5. Dernier->suivant = nouveau
6. Retourner nouveau (nouvelle tête)
Schéma visuel :
AVANT :  [dernier] ⟷ [tête] ⟷ [...]
                ↑____________|

APRÈS :  [dernier] ⟷ [NOUVEAU] ⟷ [ancienne tête] ⟷ [...]
                ↑___________________|
  3. insererQueue(struct Noeud* tete, int valeur) 
Insère un élément à la fin de la liste.
Algorithme détaillé :
Cas 1 : Liste vide
Retourner le nouveau nœud
Cas 2 : Liste non vide
1. Trouver le dernier nœud : dernier = tete->precedent
2. Nouveau->suivant = tete
3. Nouveau->precedent = dernier
4. Dernier->suivant = nouveau
5. Tete->precedent = nouveau
6. Retourner tete (la tête ne change PAS)
Schéma visuel :
AVANT :  [tête] ⟷ [...] ⟷ [dernier]
            ↑_______________|

APRÈS :  [tête] ⟷ [...] ⟷ [ancien dernier] ⟷ [NOUVEAU]
            ↑______________________________________|
    afficherListe(struct Noeud* tete)
Affiche la liste en utilisant une boucle do-while pour parcourir le cercle.
do {
    afficher(courant->donnee)
    courant = courant->suivant
} while (courant != tete)

5. libererListe(struct Noeud* tete)
Casse d'abord le cercle puis libère la mémoire.
tete->precedent->suivant = NULL;  // Casser le cercle
// Ensuite libérer normalement
Menu interactif
╔════════════ MENU ════════════╗
║  1. Insérer en TÊTE         ║
║  2. Insérer en QUEUE        ║
║  3. Afficher la liste       ║
║  0. Quitter                 ║
╚═════════════════════════════╝
   
      DEVOIR FAIT PAR L'ÉTUDIANT : SOH PAGUI PASCAL RUMMEL de MATRICULE : 24G2720
