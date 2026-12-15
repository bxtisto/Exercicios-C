#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double nota1,nota2,nota3,media;
    scanf("%lf%lf%lf",&nota1,&nota2,&nota3);
    media=(nota1+nota2+nota3)/3;
    if(media<3){
        printf("reprovado\n");
    }else if(media<7){
        printf("prova final\n");
    }else{
        printf("aprovado");
    }
    
	return 0;
}