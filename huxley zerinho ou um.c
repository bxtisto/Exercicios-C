#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    
    if(a+b+c==1)
    {
        if(a==1 && b==0 && c==0)
        {
            printf("A\n");
        }
        else if(b==1 && a==0 && c==0)
        {
            printf("B\n");
        }
        else if(c==1 && a==0 && b==0)
        {
             printf("C\n");
        }
         else
        {
        printf("*\n");
        }
    }
    if(a+b+c==2){
        if(a==0 && b==1 && c==1)
        {
         printf("A\n");
        }
        else if(b==0 && a==1 && c==1)
        {
         printf("B\n");
        }
        else if(c==0 && a==1 && b==1)
        {
            printf("C\n");
        }
        else
        {
            printf("*\n");
        }
        
    }
    if(a+b+c==3){
        printf("*\n");
        
    }
    else if(a+b+c==0)
        {
        printf("*\n");
        }
	return 0;
}