#include<stdio.h>

int main(){
    float massa, altura, imc;
    printf("Digite seu peso em kg\n");
    scanf("%f",&massa);
    printf("Digite sua altura em metros\n");
    scanf("%f",&altura);
    imc=massa/(altura*altura);
    printf("Seu IMC eh %f\n",imc);
    return 0;
}