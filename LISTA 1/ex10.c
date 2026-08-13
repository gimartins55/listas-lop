#include <stdio.h>
void main(){
	char nome[20];
	float e, v, p;
	printf("Informe o nome da cidade:");
	scanf("%s", &nome);
	printf("Informe a quantidade de eleitores na cidade:");
	scanf("%f", &e);
	printf("Informe a quantidades de votos obtidos na cidade:");
	scanf("%f", &v);
	
	p = (v / e) * 100;
	
	printf("A porcentagem de participação dos eleitores da cidade %s na última eleição foi de: \n %f", nome, p);
	getch();
		
}