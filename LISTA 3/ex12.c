#include <stdio.h>

void main(){
	
	int num;
	int fatorial = 1;
	
	printf("Digite um número inteiro positivo:\n");
	scanf("%d", &num);
	
	for(int i = 1; i <= num; i++){
		fatorial *= i;
	}printf("O fatorial de %d é %d\n", num, fatorial);