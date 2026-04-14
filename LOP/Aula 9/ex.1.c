#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	float p, h, imc;
	char n[100];
	printf("Digite seu nome:\n");
	scanf("%s", &n);
	printf("Digite seu peso:\n");
	scanf("%f", &p);
	printf("Digite sua altura:\n");
	scanf("%f", &h);
	imc = p / ( h * h );
	if(imc < 18.5){
		printf("%s, você está abaixo do peso. Seu IMC é de %f", n, imc);
	}else if(imc < 24.9){
		printf("%s, você está no peso ideal. Seu IMC é de %f", n, imc);
	}else if(imc < 29.9){
		printf("%s, você está acima do peso. Seu IMC é de %f", n, imc);
	}else if(imc < 34.9){
		printf("%s, você está em Obesidade I. Seu IMC é de %f", n, imc);
	}else if(imc < 39.9){
		printf("%s, você está em Obesidade II. Seu IMC é de %f", n, imc);
	}else{
		printf("%s, você está em Obesidade III. Seu IMC é de %f", n, imc);
	}
	getch();
}