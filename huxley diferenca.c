#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a,b,c,d,produto1,produto2,dif;
    scanf("%d%d%d%d",&a,&b,&c,&d);
    produto1=a*b;
    produto2=c*d;
    dif=produto1-produto2;
    printf(" DIFERENCA = %d\n",dif);
	return 0;
}