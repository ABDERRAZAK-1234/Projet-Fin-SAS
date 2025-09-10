#include <stdio.h>
#include <stdlib.h>


int main(){
    
    int choix=0,a;
    printf("\t------------MENU-----------\n");
    printf("\t1. Ajouter un Airopot \n");
    printf("\tSaisir votre choix : ");
    scanf("%d",&a);
    do{
        printf("-----------Menu-----------\n");
        printf("\t1. Ajouter un Avions ou plusieurs \n");
        printf("\t2. Modifier un avion (modele, capacite, statut) \n");
        printf("\t3. Supprimer un avion\n");
        printf("\t4. Afficher la liste des avion \n");
        printf("\t5. Rechercher un avion (par id ou par modele \n");
        printf("\tSaisir votre choix : ");
        scanf("%d",&choix);

    switch (choix) {
            case 1 :

            break;
            case 2 :

            break;
            case 3 :

            break;
    }
             } while(choix != 5);




    return 0;
}
