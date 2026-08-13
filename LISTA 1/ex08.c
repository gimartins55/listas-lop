#include <stdio.h>
void main(){
	float r, h, a, v;
	printf("Digite o raio (cm) de um cilindro:\n");
	scanf("%f", &r);
	printf("Digite a altura de um cilindro:\n");
	scanf("%f", &h);
	
	v = 3.14 * (r * 2) * h;
	a = 2 * 3.14 * r * (r + h);
	
	printf(" Área total: %.2f cm2 \n Volume: %.2f cm3 \n", a, v);
	getch();
}