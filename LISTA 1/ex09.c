#include <stdio.h>
void main(){
	float p, a;
	char m[20];
	printf("Informe o nome da mercadoria:\n");
	scanf("%s", &m);
	printf("Informe o valor da mercadoria:\n");
	scanf("%f", &p);
	
	a = p + p * 5 / 100;
	
	printf("O novo valor do/a %s é R$ %.2f", m, a);
	getch();
}