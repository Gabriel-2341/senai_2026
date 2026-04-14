#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	char resp1, resp2, resp3, resp4, resp5, resp6 = 's';
	printf("Bem vindo ao questinário da Polícia!\n");
	while (resp6 == 's'){
		int vezes = 0;
		printf("Primeira pergunta: Você telefonou para a vítima? (s/n)\n");
		scanf(" %c", &resp1);
		if (resp1 == 's'){
			vezes = vezes + 1;
		}
		printf("Segunda pergunta: Você esteve no local do crime? (s/n)\n");
		scanf(" %c", &resp2);
		if (resp2 == 's'){
			vezes = vezes + 1;
		}
		printf("Terceira pergunta: Você mora perto da vítima? (s/n)\n");
		scanf(" %c", &resp3);
		if (resp3 == 's'){
			vezes = vezes + 1;
		}
		printf("Quarta pergunta: Você devia alguma coisa para a vítima? (s/n)\n");
		scanf(" %s", &resp4);
		if (resp4 == 's'){
			vezes = vezes + 1;
		}
		printf("Quinta pergunta: Você já trabalhou com a vítima? (s/n)\n");
		scanf(" %s", &resp5);
		if (resp5 == 's'){
			vezes = vezes + 1;
		}
		if(vezes == 1){
			printf("Você é inocente!\n");
		}else if(vezes == 2){
			printf("Você é suspeito!\n");
		} else if(vezes == 3 && vezes == 4){
			printf("Você é cúmplice!\n");
		}else{
			printf("Você é o assassino!\n");
		}
		printf("Tem mais algum suspeito? (s/n)\n");
		scanf(" %s", &resp6);
	}
}