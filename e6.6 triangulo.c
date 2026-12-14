#include<stdio.h>

int main(){
    int altura, base;
    float area;
    scanf("%d%d",&altura,&base);
    area=altura*base/2.0;
    printf("area do triandulo: %f",area);
    return 0;
}