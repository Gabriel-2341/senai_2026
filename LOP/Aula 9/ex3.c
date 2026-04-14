#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	float total = 0, preco, quantidade;
	char resposta;
	
	printf("Digite o preço do produto:\n");
	scanf("%f", &preco);
	printf("Digite a quantidade:\n");
	scanf("%f", &quantidade);
	fflush(stdin);
	total = preco * quantidade;
	printf("Mais alguma coisa (s/n):\n");
	scanf("%c", &resposta);
	fflush(stdin);
	while(resposta == 's'){
		printf("Digite o preço do produto:\n");
		scanf("%f", &preco);
		printf("Digite a quantidade:\n");
		scanf("%f", &quantidade);
		fflush(stdin);
		total = total + (preco * quantidade);
		printf("Mais alguma coisa (s/n):\n");
		scanf("%c", &resposta);
		fflush(stdin);
	}
	printf("O total de seu orçamento é %.2f reais.", total);
	getch();
}