#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main(){
    double valor[]={5.30,6.00,3.20,2.50};
    int item,qtd;
    double total;
    scanf("%d%d",&item,&qtd);
    total=qtd*valor[item-1];
    if(qtd>=15 || total>=40){
        total=total*0.85;
    }
    printf("R$ %.2f\n",total);
	return 0;
}