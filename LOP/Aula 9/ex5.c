#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int i, n;
	float media = 0, nota;
	printf("Quantas notas o aluno tem?");
	scanf("%d", &n);
	for(i=1;i <= n; i++){
		printf("Qual a %dª nota do aluno?", i);
		scanf("%f", &nota);
		media = media + nota;
	}
	media = media / n;
	if(media < 5){
		printf("Você reprovou com a nota %.2f!", media);
	}else if(media < 6.9){
		printf("Você está de recuperação com a nota %.2f!", media);
	}else{
		printf("Você passou de ano com a nota %.2f!", media);
	}
	getch();
}