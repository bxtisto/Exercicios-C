#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int num,horas;
    float salario;
    scanf("%d%d%f",&num,&horas,&salario);
    salario=salario*horas;
    printf("NUMBER = %d\nSALARIO = R$ %.2f\n",num,salario);
	return 0;
}