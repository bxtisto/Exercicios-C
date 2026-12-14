#include<stdio.h>

int main(){
float a,b,c;
float f1,f2,f3,f4;
scanf("%f%f%f",&a,&b,&c);

f1=(a*b)/c;
f2=(a*a)+b+5*c;
f3=a*b*c+b+(c/3.0)*5-1;
f4=(a*a*a)*(b*b*b)*(c*c*c)/2.0;

printf("%f\n%f\n%f\n%f\n",f1,f2,f3,f4);

    return 0;
}