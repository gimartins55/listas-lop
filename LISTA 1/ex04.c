#include <stdio.h>
void main(){
	float v, e, p;
	char n [20];
	
	printf("Digite o nome do seu time\n");
	scanf("%s", &n);
	printf("Digite o numero de vitorias\n");
	scanf("%f", &v);
	printf("Digite o numero de empates\n");
	scanf("%f", &e);
	
	p = (v * 3) + e;
	
	printf("A quantidade de pontos do time %s é de:\n%.0f pontos.", n, p);
	getch();
}