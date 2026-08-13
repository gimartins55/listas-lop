#include <stdio.h> 
void main(){
	float v, d, t;
	int h, m;
	printf("Digite a distancia a ser sobrevoada pelo aviao 747-300 em km\n");
	scanf("%f",&d);
	
	v = 900;
	t = d / v * 60;
	h = t / 60;
	m = t - h * 60;
	
	printf("O aviao 474-300 levara %d horas e %d minutos para chegar no distino final\n", h, m);
	getch();
}