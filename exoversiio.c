#include <stdio.h>
int main(){
int M,N,cpt=0,i,s=0,cpt_impaire=0;
float moy;
do{
    printf("veuillez saisir un entier\n");
    scanf("%d",&N);
    if(N<0){
        put("erreur:l entier doit etre positif");
    }
}while(N<0);
for(i=1;i<=N;i++){
        do{
    printf("veuillez entrez les entier");
    scanf("%d",&M);
        }while(M<0);
    if(M%2==0){
        s+=M;
        cpt++;
    }
    else{
            cpt_impaire++;

    }
}
moy=(float)s/cpt;
printf("la moyenne des entiers paires sont :%.2f",moy);
printf("le nombre d'entier impaire est de :%d",cpt_impaire);
return 0;
}
