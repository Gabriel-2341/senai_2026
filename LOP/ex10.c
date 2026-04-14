#include <stdio.h>
void main(){
	char c[100];
	float v, e, p;
	printf("Indique o nome da cidade:\n");
	scanf("%s", &c);
	printf("Indique o número de eleitores em %s\n", c);
	scanf("%f", &e);
	printf("Indique o número de votos em %s\n", c);
	scanf("%f", &v);
	p = ( v * 100 ) / e;
	printf("%s tem uma participação de %.2f", c, p);
	getch();
}