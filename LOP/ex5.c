#include <stdio.h>
void main() {
	int n, r1, r2;
	printf("Indique um número qualquer positivo, inteiro e diferente de zero:\n");
	scanf("%d", &n);
	r1 = n + 1;
	r2 = n - 1;
	printf("Suas respostas são %d e %d", r1, r2);
}