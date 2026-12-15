#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a,b,c,menor;
    scanf("%d%d%d",&a,&b,&c);
    menor=a;
    if(b<menor){
        menor=b;
    }
    if(c<menor){
        menor=c;
    }
    printf("%d\n",menor);
	return 0;
}