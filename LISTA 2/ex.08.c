#include <stdio.h>
 void main(){
 	float valor, desconto1, desconto2;
 	
	printf("Informe o valor da compra:\n");
	scanf("%f", &valor);
	
	if(valor > 500){
		desconto1 = valor + valor * 10 / 100;
		printf("O valor final da compra é: R$%.2f", desconto1);
	} else if(valor > 200 && valor <= 500){
		desconto2 = valor + valor * 5 / 100;
		printf("O valor final da compra é: R$%.2f", desconto2);
	} else {
		printf("O valor final da compra é: R$%.2f", valor);
	}
	
}