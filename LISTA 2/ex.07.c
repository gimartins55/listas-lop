#include <stdio.h>

void main(){
	int num1, num2, num3, maior;
	
	printf("Informe um número inteiro:\n");
	scanf("%d", &num1);
	printf("Informe outro número inteiro:\n");
	scanf("%d", &num2);
	printf("Informe um outro número inteiro:\n");
	scanf("%d", &num3);
	
	maior = num1;
	
	if(num2 > maior) {
		maior = num2;
	} if (num3 > maior) {
		maior = num3;
	}
	
    printf("O maior número é: %d\n", maior);
}