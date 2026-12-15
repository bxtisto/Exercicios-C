#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int altura,idade;
    int perm=0;
    
    scanf("%d%d",&altura,&idade);
   
   if(altura>=150 && idade>=12){
       perm++;
   }
   if(altura>=140 && idade>=14){
       perm++;
   }if(altura>=170 || idade>=16){
       perm++;
   }
   printf("%d\n",perm);
    
	return 0;
}