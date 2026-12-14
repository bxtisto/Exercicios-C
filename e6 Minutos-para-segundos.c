#include<stdio.h>

int main(){
float minutos;
int segundos;
scanf("%f", &minutos);
segundos=(minutos*60);
printf("%d segundos em %f minutos", segundos, minutos);
    return 0;
}