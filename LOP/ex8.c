#include <stdio.h>
void main() {
	float r, h, a, v;
	printf("Indique o raio do cilindro:\n");
	scanf("%f", &r);
	printf("Indique a altura dele:\n");
	scanf("%f", &h);
	v = 3.14 * r * r * h;
	a = 2 * 3.14 * r * ( h + r );
	printf("Sua área é de %f cm² e seu volume é de %f cm³.", a, v);
	getch();
}