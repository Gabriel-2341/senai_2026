#include <stdio.h>
void main() {
	char n[100];
	float v, e, p;
	printf("Insira o nome do clube:\n");
	scanf("%s", &n);
	printf("Insira a quantidade de vitórias:\n");
	scanf("%f", &v);
	printf("Insira a quantidade de empates:\n");
	scanf("%f", &e);
	p = e + ( v * 3 );
	printf("O %s tem %f pontos", n, p);
}