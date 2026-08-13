#include <stdio.h>

void main(){
	int num;
	
	printf("Digite um número inteiro:\n");
	scanf("%d", &num);
	
	if(num > 100){
		printf("Maior que 100");
	} else if( num <= 100){
		printf("Menor ou igual a 100");
	}

}