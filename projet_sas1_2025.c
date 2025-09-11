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
    int statut;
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
    int statut;
    while(choix==1){
    printf("Saisir le modele de l'avion : ");
    scanf(" %[^\n]", a.modele);
    printf("Saisir la capacite de l'avion : ");
    scanf("%d", &a.capacite);
    printf("Saisir le statut de l'avion (1.disponible , 2.en maintenance , 3.en vol) : ");
    scanf("%d", &statut);
    switch(statut){
        case 1 :
            a.statut=1;
            break;
        case 2 :
            a.statut=2;
            break;
        case 3 :
            a.statut=3;
            break;
        default :
            printf("choix invalide \n");
    }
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
        printf("La liste des avions dans l'airopot %s : \n",air.name);
        for(int i=0;i<air.nbr_avion;i++){
        avion a= air.flotte[i];
        printf("L'avion %d\n",a.id);
        printf("Le modele de l'avion : %s\n",a.modele);
        printf("La capacite de l'avion : %d\n",a.capacite);
        if (a.statut==1){
            printf("Le statut de l'avion : Disponible \n");
        }else if(a.statut==2){
            printf("Le statut de l'avion : En maintenance \n");
        }else if(a.statut==3){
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
            do{
            printf("1. Modifier le modele \n");
            printf("2. Modifier la capacite \n");
            printf("3. Modifier le statut \n");
            printf("Pour quiter la modification saisir '0' \n");
            printf("Saisir votre choix : ");
            scanf("%d",&choix);
            if(choix>0 && choix<4){
                    switch(choix){
                case 1 :
                    printf("Saisir le nouveau modele : ");
                    scanf(" %[^\n]", air.flotte[i].modele);
                    break;
                case 2 :
                    printf("Saisir la nouvelle capacite : ");
                    scanf("%d", &air.flotte[i].capacite);
                    break;
                case 3 :
                    printf("Saisir le nouveau statut (1.disponible, 2.en maintenance, 3.en vol) : ");
                    scanf("%d", &air.flotte[i].statut);
                    break;
                case 0 :
                 break;
                default :
                    printf("choix invalide \n");
            }
        }
        }while (choix != 0);
    
        
            }else
                break;
    }
    return air;

}   


airopot supprimer_avion(airopot air){
    int id_search;
    printf("Saisir l'id de l'avion pour supprimer : ");
    scanf("%d",&id_search);
    for(int i=0;i<air.nbr_avion;i++){
        if(air.flotte[i].id==id_search){
            for(int j=i;j<air.nbr_avion-1;j++){
                air.flotte[j]=air.flotte[j+1];
            }
            air.nbr_avion--;
            return air;
        }
    }
    printf("L'avion avec l'id %d n'existe pas \n",id_search);
    return air;
}


airopot rechercher_avion(airopot air){
    int id_search,i,found1=0,found=0;
    char modele[20];
    int choix;
    printf("Saisir 1 pour chercher avec ID et 2 pour chercher avec modele: ");
    scanf("%d",&choix);
    switch(choix){
        case 1:
        printf("enter ID de l'avion doi rechercher: ");
        scanf("%d",&id_search);
        for(i=0;i<air.nbr_avion;i++){
        if(air.flotte[i].id == id_search){
            found = 1;
            break;
        }
    }
        if(found == 1){
        printf("L'avion %d\n",air.flotte[i].id);
        printf("Le modele de l'avion : %s\n",air.flotte[i].modele);
        printf("La capacite de l'avion : %d\n",air.flotte[i].capacite);
        if (air.flotte[i].statut==1){
            printf("Le statut de l'avion : Disponible \n");
        }else if(air.flotte[i].statut==2){
            printf("Le statut de l'avion : En maintenance \n");
        }else if(air.flotte[i].statut==3){
            printf("Le statut de l'avion : En vol \n");
        }
        printf("La date d'entree de l'avion : %d/%d/%d\n",air.flotte[i].dateEntree.jour,air.flotte[i].dateEntree.mois,air.flotte[i].dateEntree.annee);
        printf("-----------------\n");
        }
        break;
        case 2:
        printf("enter le modele de l'avion:");
        scanf(" %[^\n]",modele);
        for(i=0;i<air.nbr_avion;i++){
          if(strcmp(air.flotte[i].modele,modele) == 0){
            found1 = 1;
            break;
          }
        }if(found1 == 1){
           printf("L'avion %d\n",air.flotte[i].id);
        printf("Le modele de l'avion : %s\n",air.flotte[i].modele);
        printf("La capacite de l'avion : %d\n",air.flotte[i].capacite);
        if (air.flotte[i].statut==1){
            printf("Le statut de l'avion : Disponible \n");
        }else if(air.flotte[i].statut==2){
            printf("Le statut de l'avion : En maintenance \n");
        }else if(air.flotte[i].statut==3){
            printf("Le statut de l'avion : En vol \n");
        }
        printf("La date d'entree de l'avion : %d/%d/%d\n",air.flotte[i].dateEntree.jour,air.flotte[i].dateEntree.mois,air.flotte[i].dateEntree.annee);
        printf("-----------------\n");
        break;
        
    }
    if(found == 0 && found1 == 0){
        printf("L'avion n'existe pas \n");
    }
    }

    
    return air;
}

void trier_avion(airopot air){
    int choix,i,j;
    avion temp;
    printf("Saisir 1 pour trier pavec capacite et 2 pour trier avec modele alphabetique: ");
    scanf("%d",&choix);
    switch(choix){
        case 1:
            for(i=0;i<air.nbr_avion-1;i++){
                for(j=i+1;j<air.nbr_avion;j++){
                    if(air.flotte[i].capacite > air.flotte[j].capacite){
                        temp=air.flotte[i];
                        air.flotte[i]=air.flotte[j];
                        air.flotte[j]=temp;
                    }
                }
            }
            printf("La liste des avions triee avec capacite : \n");
            afficher_avion(air);
            break;
        case 2:
            for(i=0;i<air.nbr_avion-1;i++){
                for(j=i+1;j<air.nbr_avion;j++){
                    if(strcmp(air.flotte[i].modele,air.flotte[j].modele) > 0){
                        temp=air.flotte[i];
                        air.flotte[i]=air.flotte[j];
                        air.flotte[j]=temp;
                    }
                }
            }
            printf("La liste des avions triee avec modele alphabetique : \n");
            afficher_avion(air);
            break;
        default:
            printf("choix invalide \n");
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
    }else 
    break;
    }
    switch (choix1){
    case 1:
        air=ajouter_Airopot();
        break;
    }
    do{
        printf("\t======================================================\n");
        printf("\t1. Ajouter un Avions ou plusieurs \n");
        printf("\t2. Modifier un avion (modele, capacite, statut) \n");
        printf("\t3. Supprimer une avion\n");
        printf("\t4. Afficher la liste des avion \n");
        printf("\t5. Rechercher un avion (par id ou par modele \n");
        printf("\t6. Trier les avion \n");
        printf("\t0. Quitter \n");
        printf("\t======================================================\n");
        printf("\tSaisir votre choix : ");
        scanf("%d",&choix2);

    switch (choix2) {
            case 1 :
                air = ajouter_avion(air);
                printf("l'avion est ajouter \n");


            break;
            case 2 :
                air = modifier_avion(air);
                printf("l'avion est modifier \n");

            break;
            case 3 :
                air = supprimer_avion(air);
                printf("l'avion est supprimer \n");

            break;
            case 4 :
            afficher_avion(air);
            break;
            case 5 :
            air = rechercher_avion(air);
            break;
            case 6 :
            trier_avion(air);
            break;
            case 0 :
                printf("\tAu revoir \n");
                break;
            default :
                printf("\tchoix invalide \n");
    }
             } while(choix2 != 0);

    


    return 0;
}
