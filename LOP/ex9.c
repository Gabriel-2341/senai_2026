#include <stdio.h>
void main() {
	char n[100];
	float p, v;
	printf("Indique o nome da mercadoria:\n");
	scanf("%s", &n);
	printf("Indique o preço da mercadoria:\n");
	scanf("%f", &p);
	v = p + ( p * 5 ) / 100;
	printf("O novo preço do/a %s é %f", n, v);
	getch();
}