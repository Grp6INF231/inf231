#include <stdio.h>
#include <stdlib.h>
typedef struct cellule {
    int val;
    struct cellule *prec;
    struct cellule *suiv;
}cellule;

cellule *createcellule(int n){
    cellule*newcellule=(cellule *)malloc(sizeof(cellule));
    newcellule->val=n;
    newcellule->prec=NULL;
    newcellule->suiv=NULL;
    return newcellule;
}

cellule*insertion_triee(cellule*Liste,int n){
    cellule*newcellule=createcellule(n);
    if(Liste == NULL || n < Liste->val ){
        newcellule->suiv = Liste; 
    if(Liste != NULL){
        Liste->prec = newcellule;
    }
    return newcellule;
}

cellule *courant = Liste;
    while (courant-> suiv != NULL && courant->suiv->val < n){
        courant = courant->suiv;
    }
    newcellule->suiv = courant->suiv;
    if(courant->suiv != NULL){
        courant->suiv->prec = newcellule;
    }
    courant->suiv = newcellule;
    newcellule->prec = courant;
    return Liste;
}
void afficher_liste(cellule *Liste){
    cellule*temp = Liste;
    while(temp!= NULL){
        printf("%d <->",temp->val);
        temp = temp->suiv;
    }
    printf("NULL\n");
}
void liberer_liste(cellule *Liste){
    cellule*temp;
    while(Liste != NULL){
        temp = Liste;
        Liste = Liste->suiv;
        free(temp);
    }
}
int main(){
    cellule *ma_Liste = NULL;
    int val = 0;
    int n;
    int i;
    int taille_initial=0;
    printf("creation de la liste \n");
    printf("combien de nombres voulez vous dans la liste initiale\n");
    scanf("%d",&taille_initial);
    for(i = 0; i < taille_initial;i++);{
        printf("entrer le nombre %d : ");
        scanf("%d",&val);
        ma_Liste = insertion_triee(ma_Liste,val);
    }
    printf("\n ma liste a ete creee et triee \n");
    afficher_liste(ma_Liste);
    while (1)
    {
        printf("\n entrer n (ou -1 pour terminer) \n");
        scanf("%d",&n);
        if(n==-1){
            break;
        }
       ma_Liste = insertion_triee(ma_Liste,n);
       afficher_liste(ma_Liste);
    }
    printf("voii la liste finale complete et triee\n");
    afficher_liste(ma_Liste);
    return 0;
}