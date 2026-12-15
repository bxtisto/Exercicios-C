#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    long long int N;
    scanf("%lld",&N);
    if(N>0 && N%2==0){
        puts("POSITIVO PAR");
    }else if(N>0 && N%2!=0){
        puts("POSITIVO IMPAR");
    }else if(N<0 && N%2==0){
        puts("NEGATIVO PAR");
    }else if(N<0 && N%2!=0){
        puts("NEGATIVO IMPAR");
    }else{
        puts("NULO");
    }
    
	return 0;
}