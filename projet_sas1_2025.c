#include <stdio.h>
#include <string.h>

int id_avion=1;
int nbr_avion=0;

typedef struct {
    int jour;
    int mois;
    int annee;
}Date;


typedef struct {
    char modele[50];
    int capacite;
    char statut[10];
    Date dateEntree;
}avion;


typedef struct{
    char name[50];
    char flotte[20];
    int nbAvions;

}airopot;




void ajouter_avion(){
    avion a;
    printf("Saisir le modele de l'avion : ");
    scanf(" %[^\n]", a.modele);
    printf("Saisir la capacite de l'avion : ");
    scanf("%d", &a.capacite);
    printf("Saisir le statut de l'avion (disponible, en maintenance, en vol) : ");
    scanf("%s", a.statut);
    printf("Saisir la date d'entree de l'avion (jour mois annee) : \n");
    printf("Le jour : ");
    scanf("%d",&a.dateEntree.jour);
    printf("Le mois : ");
    scanf("%d",&a.dateEntree.mois);
    printf("L'annee : ");
    scanf("%d",&a.dateEntree.annee);
    nbr_avion++;
   // printf("Saisir une autre fois (pour oui 1 , et pour no 0");
    }

airopot ajouter_Airopot(){
    airopot air;
    printf("Saisir nom de Airopot : ");
    scanf("%[^\n]",air.name);

return air;
}


int main(){
    int choix1, choix2=0;
    while(choix1 = 1){
    printf("\t------------MENU-----------\n");
    printf("\t1. Ajouter un Airopot \n");
    printf("\tSaisir votre choix : ");
    scanf("%d",&choix1);
    if(choix1!=1){
            printf("\tchoix invalide !!\n");
    }else {

    switch (choix1){
    case 1:
        printf("---------------Bienvenu---------------\n");
        break;
    }
    do{
        printf("\t-----------Menu-----------\n");
        printf("\t1. Ajouter un Avions ou plusieurs \n");
        printf("\t2. Modifier un avion (modele, capacite, statut) \n");
        printf("\t3. Supprimer un avion\n");
        printf("\t4. Afficher la liste des avion \n");
        printf("\t5. Rechercher un avion (par id ou par modele \n");
        printf("\tSaisir votre choix : ");
        scanf("%d",&choix2);

    switch (choix2) {
            case 1 :
                ajouter_avion();
                printf("l'avion est ajouter avec succes \n");


            break;
            case 2 :

            break;
            case 3 :

            break;
            default :
                printf("choix invalide \n");
    }
             } while(choix2 != 4);

    }
}

    return 0;
}
