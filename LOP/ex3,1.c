#include <stdio.h>
void main() {
	float a, b, c;
	char d[100];
	printf("Insira seu nome:\n");
	scanf("%s", &d);
	printf("Insira seu salário\n");
	scanf("%f", &a);
	printf("Insira o indice do reajuste do seu salário, em porcentagem:\n");
	scanf("%f", &c);
	b = a + ( a * c ) / 100;
	printf("%s, o seu novo salário é %.2f", d, b);
	getch();
}