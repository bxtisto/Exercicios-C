#include<stdio.h>

int main(){
float multiplicar, dividir, adicionar, subtrair, num1, num2;
printf("Informe 2 numeros para receber o resultado da: multiplicacao, divisao, adicao e subtracao, respectivamente\n");
scanf("%f%f",&num1,&num2);
multiplicar=(num1*num2);
dividir=(num1/num2);
adicionar=(num1+num2);
subtrair=(num1-num2);
printf("Multiplicados: %f\n Divididos: %f\n Somados: %f\n Subtraidos: %f\n", multiplicar, dividir, adicionar, subtrair);

    return 0;
}