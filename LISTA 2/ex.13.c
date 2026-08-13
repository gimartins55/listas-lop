#include <stdio.h>

void main(){
	float nota1, nota2, nota3, media;
	
	printf("Informe sua primeira nota:\n");
	scanf("%f", &nota1);
	printf("Informe sua segunda nota:\n");
	scanf("%f", &nota2);
	printf("informe sua terceira nota:\n");
	scanf("%f", &nota3);
	
	media = (nota1 + nota2 + nota3) / 3;
	
	if(media >= 7){
		printf("Aprovado");
	} else if(media >= 5  && media < 7){
		printf("Recuperação");
	} else {
		printf("Reprovado");
	}
	
}