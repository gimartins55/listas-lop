#include <stdio.h>

void main(){
	int nota1, nota2, media;
	
	printf("Digite sua primeira nota:\n");
	scanf("%d", &nota1);
	printf("Digite sua segunda nota:\n");
	scanf("%d", &nota2);
	
	media = (nota1 + nota2) / 2;
	
	if(media >= 7){
		printf("Aprovado");
	} else {
		printf("Reprovado");
	}
}