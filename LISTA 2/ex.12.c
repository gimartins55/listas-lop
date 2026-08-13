#include <stdio.h>

void main(){
	int nasc, atual, idade;
	
	printf("Informe seu ano de nascimento:\n");
	scanf("%d", &nasc);
	printf("Informe o ano atual:\n");
	scanf("%d", &atual);
	
	idade = atual - nasc;
	
	if(idade >= 16){
		printf("Pode votar");
	} else {
		printf("Não pode votar");
	}
}