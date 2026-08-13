#include <stdio.h>
void main(){
	int n, n1, n2;
	printf("Digite um numero inteiro, positivo e diferente de zero\n");
	scanf("%d", &n);
	n1 = n + 1;
	n2 = n - 1;
	printf("O resultado de n+1 é:\n %d\nO resultado de n-1 é:\n %d", n1, n2);
	getch();
	
}