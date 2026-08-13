#include <stdio.h>

void main(){
	float salario, reajuste1, reajuste2;
	
	printf("Informe seu salário:\n");
	scanf("%f", &salario);
		
	if(salario <= 1800){
		reajuste1 = salario + salario * 15 / 100;
		printf("Seu novo salário é %.2f", reajuste1);
	} else {
		reajuste2 = salario + salario * 10 / 100;
		printf("Seu novo salário é %.2f", reajuste2);
	}
	
}