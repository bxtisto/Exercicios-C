#include<stdio.h>

int main(){
int distancia;
float litros, consumo;
printf("\nVamos calcular o consumo do seu automovel.\n");
printf("Qual a distancia percorrida em km: ");
scanf("%d", &distancia);
printf("\nCombustivel gasto em litros: \n");
scanf("%f", &litros);
consumo=(distancia/litros);
printf("Voce gastou %.3f litros por km", consumo);
    return 0;
}