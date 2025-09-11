#include <stdio.h>
#include <string.h>

int id_avion=1;
int nbr_avion=0;
int id_airopot=1;

typedef struct {
    int jour;
    int mois;
    int annee;
}Date;


typedef struct{
    int id;
    char modele[50];
    int capacite;
    char statut[20];
    Date dateEntree;
}avion;


typedef struct{
    int id;
    char name[50];
    avion flotte[50];
    int nbr_avion;

}airopot;


airopot ajouter_Airopot(){
    airopot air;
    printf("Saisir nom de Airopot : ");
    scanf(" %[^\n]",air.name);
    air.id=id_airopot++;
    air.nbr_avion=0;

return air;
}


airopot ajouter_avion(airopot air){
    avion a;
    int choix=1;
    while(choix==1){
    printf("Saisir le modele de l'avion : ");
    scanf(" %[^\n]", a.modele);
    printf("Saisir la capacite de l'avion : ");
    scanf("%d", &a.capacite);
    printf("Saisir le statut de l'avion (disponible, en maintenance, en vol) : ");
    scanf(" %[^\n]", a.statut);
    printf("Saisir la date d'entree de l'avion (jour mois annee) : \n");
    printf("Le jour : ");
    scanf("%d",&a.dateEntree.jour);
    printf("Le mois : ");
    scanf("%d",&a.dateEntree.mois);
    printf("L'annee : ");
    scanf("%d",&a.dateEntree.annee);
    a.id=id_avion++;
    air.flotte[air.nbr_avion] = a;
    air.nbr_avion++;

    printf("Saisir une autre fois (pour oui 1 , et pour no 0) : ");
    scanf("%d",&choix);
    }
    return air;

}


    void afficher_avion( airopot air){
        printf("La liste des avions de l'airopot %s : \n",air.name);
        printf("---------AVION--------\n");
        for(int i=0;i<air.nbr_avion;i++){
        avion a= air.flotte[i];
        printf("L'avion %d\n",a.id);
        printf("Le modele de l'avion : %s\n",a.modele);
        printf("La capacite de l'avion : %d\n",a.capacite);
        if (strcmp(a.statut,"disponible")==0){
            printf("Le statut de l'avion : Disponible \n");
        }else if (strcmp(a.statut,"en maintenance")==0){
            printf("Le statut de l'avion : En maintenance \n");
        }else if (strcmp(a.statut,"en vol")==0){
            printf("Le statut de l'avion : En vol \n");
        }
        printf("La date d'entree de l'avion : %d/%d/%d\n",a.dateEntree.jour,a.dateEntree.mois,a.dateEntree.annee);
        printf("-----------------\n");

    }
    printf("\n");
    }


    airopot modifier_avion(airopot air){
    int id_search, choix;
    printf("Saisir l'id de l'avion a modifier : ");
    scanf("%d",&id_search);
    for(int i=0;i<air.nbr_avion;i++){
        if(air.flotte[i].id==id_search){
            printf("1. Modifier le modele \n");
            printf("2. Modifier la capacite \n");
            printf("3. Modifier le statut \n");
            printf("Pour quiter la modification saisir '0' \n");
            printf("Pour quiter la modification saisir '0' \n");
            printf("Saisir votre choix : ");
            scanf("%d",&choix);
            if(choix>0 || choix<4){
                    switch(choix){
                case 1 :
                    printf("Saisir le nouveau modele : ");
                    scanf(" %[^\n]", air.flotte[i].modele);
                    printf("Le modele est modifier avec succes \n");
                    break;
                case 2 :
                    printf("Saisir la nouvelle capacite : ");
                    scanf("%d", &air.flotte[i].capacite);
                    printf("La capacite est modifier avec succes \n");
                    break;
                case 3 :
                    printf("Saisir le nouveau statut (disponible, en maintenance, en vol) : ");
                    scanf(" %[^\n]", air.flotte[i].statut);
                    printf("Le statut est modifier avec succes \n");
                    break;
                default :
                    printf("choix invalide \n");
            }

            }else{
                break;

        }
     }
    }

}




int main(){
    airopot air;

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
        air=ajouter_Airopot();
        printf("\t---------------Bienvenu---------------\n");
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
                air = ajouter_avion(air);
                printf("l'avion est ajouter avec succes \n");


            break;
            case 2 :
                air = modifier_avion(air);
                printf("l'avion est modifier avec succes \n");

            break;
            case 3 :

            break;
            case 4 :
            afficher_avion(air);
            break;
            default :
                printf("choix invalide \n");
    }
             } while(choix2 != 4);

    }
}

    return 0;
}
