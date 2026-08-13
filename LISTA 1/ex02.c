#include <stdio.h>
void main(){
	int v, d, t;
	 
	printf("Digite a velocidade em km/h:\n");
	scanf("%d", &v);
	printf("Digite a distancia a ser percorrida em km\n");
	scanf("%d", &d);
	
	t = d / v;
	
	printf("Você levara %d horas para percorrer.", t);
	getch();
}