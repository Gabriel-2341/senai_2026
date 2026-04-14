#include <stdio.h>
void main(){
	float a, b, c, d;
	printf("Insira um número\n");
	scanf("%f", &a);
	printf("Insira outro número\n");
	scanf("%f", &b);
	printf("Insira mais um número\n");
	scanf("%f", &c);
	d = ( a + b ) / c;
	printf("Sua resposta é %.2f", d);
	getch();
}