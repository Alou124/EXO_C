#include <stdio.h>
int main(){
int N,moy,cpt=0,i,CPT=0;
do{
    printf("veuillez saisir un entier\n");
    scanf("%d",&N);
    if(N<0){
        put("erreur:l entier doit etre positif");
    }
}while(N<0);
////for(i=1;i<=N;i++){
//    if(i%2==0){
//            cpt++;
//    }
//}
//for(i=1;i<=N;i++){
//    if(i%2!=0){
//        CPT++;
//    }
//}
//moy=(cpt*100)/N;
//printf("la moyenne des entiers paires:%d",moy);
//printf("le nombre d entier impaires:%d",CPT);
return 0;
}
