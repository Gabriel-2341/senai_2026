#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	char nome[20], sexo, paciente, continuar;
	int cont = 0, m = 0, f = 0;
	do{
		printf("Qual o seu nome?\n");
		scanf(" %s", &nome);
		printf("Qual o seu sexo? (m/f)\n");
		scanf(" %c", &sexo);
		cont = cont + 1;
		printf("Você é o paciente número %d\n", cont);
		if(sexo == 'm') m = m + 1;
		else f = f + 1;
		printf("Mais algum paciente? (s/n)\n");
		scanf(" %c", &continuar);
	}while (continuar == 's');
	printf("Hoje foram atendidos %d pacientes, %d masculino e %d feminino.");
	getch();
}