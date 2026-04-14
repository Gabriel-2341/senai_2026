#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	float S1, S2, S3, h, ir, inss, sind;
	printf("Indique quanto você ganha por hora:\n");
	scanf("%f", &S1);
	printf("Indique quantas horas você trabalha em um dia:\n");
	scanf("%f", &h);
	S2 = S1 * h * 22;
	ir = S2 * (11.0 / 100);
	inss = S2 * (8.0 / 100);
	sind = S2 * (5.0 / 100);
	S3 = S2 - ir - inss - sind;
	printf("Salário Bruto: %.2f\n", S2);
	printf("Imposto de Renda: %.2f\n", ir);
	printf("INSS: %.2f\n", inss);
	printf("Sindicato: %.2f\n", sind);
	printf("Salário Líquido: %.2f\n", S3);
	getch();
}