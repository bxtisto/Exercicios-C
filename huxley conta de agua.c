#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int consumo;
    
    scanf("%d",&consumo);
    if(consumo<0){
    printf("O consumo nao pode ser negativo")
    }
    else if(consumo<=10){
        consumo=7;
    }
     else if(consumo<=30){
        consumo=7+consumo-10;
    }
    else if(consumo<=100){
        consumo=27+2*(consumo-30);
    
    }else{
        consumo=167+5*(consumo-100);
    }
    printf("%d\n",consumo);
    
	return 0;
}