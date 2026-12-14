#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    float pi=3.14159,raio,area;
    scanf("%f",&raio);
    area=raio*raio*pi/10000;
    printf("Area = %.4f",area);
	return 0;
}