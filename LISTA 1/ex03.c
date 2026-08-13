#include <stdio.h>
void main(){
	float s, p, r;
	char n[20];
	
	printf("Digite seu nome\n");
	scanf("%s", &n);
	printf("Digite seu salario atual\n");
	scanf("%f", &s);
	printf("Digite o valor do indice percentual\n");
	scanf("%f", &p);
	
	r = s + s * p / 100;
	
	printf("O novo salario de %s sera R$ %.2f", n, r);
	
	
}