#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	float peso, excesso, multa;
	printf("Digite o peso do peixe, em quilos:\n");
	scanf("%f", &peso);
	excesso = peso - 50;
	if(excesso < 0){
		printf("Não precisará pagar impostos!");
	}else{
		multa = excesso * 4;
		printf("Seu peixe tem %.2f quilos a mais que o regulamento. Deverá pagar %.2f reais ao governo.", excesso, multa);
	}
	getch();
}