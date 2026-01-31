#include <stdio.h>
int main() {
    int M,N,s,cpt=0,i;
    float moy;
    do{
        printf("entrer le nombre d'entier\n");
        scanf("%d",&N);
        if(N<0){
            puts("erreur, entrer un entier positif");
        }
    }while(N<0);
    for(i=0;i<N;i++){
        do{
            printf("veiller saisir un entier positif\n");
            scanf("%d",&M);
        }while(M<0);
        if(M%2==0){
            cpt++;
            s+=M;
        }
    }
    moy=s/cpt;
    printf("la moyenne est:%.2f",moy);
    return 0;}

