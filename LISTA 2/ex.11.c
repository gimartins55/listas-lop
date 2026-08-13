#include <stdio.h>

void main(){
	char turno;
	
    printf("informe o turno em que estuda, (M para matutino, V para vespertino, N para noturno):\n");
    scanf("%c", &turno);
    
    if (turno == 'M'){
    	printf("Bom dia!");
	} else if(turno == 'V'){
		printf("Boa tarde!");
	} else if(turno == 'N'){
		printf("Boa noite!");
	}else{
		printf("Turno inválido");
	}
	
}