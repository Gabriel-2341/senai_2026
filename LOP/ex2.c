#include <stdio.h>
void main() {
	float v, t, d;
	printf("Digite a velocidade do carro:\n");
	scanf("%f", &v);
	printf("Digite a distância que o carro vai percorrer:\n");
	scanf("%f", &d);
	t = d / v;
	printf("O carro vai chegar em %.2f horas", t);
	getch();
}