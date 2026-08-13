#include <stdio.h>
void main(){
	//variaveis
	int a, b, c, d;
	//entrada
	printf("Digite três numeros inteiros:\n");
	scanf("%d %d %d", &a, &b, &c);
	//Processamento
	d = (a + b) / c;
	printf("(a + b) / c = %d", d);
	
}