#include <stdio.h>

void main() {

    int c, h;
    int v, r;

    printf("Quantos caminhões você tem?\n");
    scanf("%d", &c);

    printf("E quantos hectares na sua fazenda?\n");
    scanf("%d", &h);

    v = (h * 250) / (c * 18);
    r = (h * 250) % (c * 18);

    if (r != 0) {
        v = v + 1;
    }

    printf("Serão necessárias %d viagens\n", v);

    getch();
}