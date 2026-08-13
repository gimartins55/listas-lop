#include <stdio.h>

void main(){
	float pontos;
	
	printf("Informe a quantidade de pontos do seu time:\n");
	scanf("%f", &pontos);
	
	if(pontos >= 20){
		printf("Classificado");
	} else if(pontos >= 10 && pontos < 20){
		printf("Em disputa");
	} else {
		printf("Eliminado");
	}
}