#include <stdio.h>

void main(){
	//laço
	int num;
	printf("Digite um número inteiro e positivo:\n");
	scanf("%d", &num);
	
	for(int i = 1; i <= num; i+= 2){
		printf("%d\n", i);
	}
}