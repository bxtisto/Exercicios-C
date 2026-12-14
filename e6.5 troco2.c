#include<stdio.h>

int main(){
    int cafe=7, dinheiro, perdeu;
    scanf("%d",&dinheiro);
    perdeu=dinheiro%cafe;
    if(dinheiro<=cafe){
        printf("Apenas multiplos de 5, o cafe custa 7\n");
    }else{
        printf("Voce perdeu %d real/reais\n",perdeu);
    }
    return 0;
}