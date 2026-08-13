#include <stdio.h>

void main(){
	
	int num;
	printf("Informe um valor inteiro: \n");
	scanf("%d", &num);
	
	if(num > 0){
		printf("Número positivo\n");
	} else if (num < 0) {
		printf("Número negativo\n");
	} else {
		printf("Número igual a zero\n");
	}
	
}