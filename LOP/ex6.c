#include <stdio.h>
void main() {
	float t, d;
	printf("Indique a distância em que o avião 747-300 irá percorrer:\n");
	scanf("%f", &d);
	t = 900 / d;
	printf("Demorará %.2f", t);
	getch();
}