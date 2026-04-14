#include <stdio.h>

int main() {
   	char fuma, bebe, drogas;
    int total = 0;

    printf("Fuma? (s/n): ");
    scanf(" %c", &fuma);
    if(fuma == 's') total = total + 1;

    printf("Bebe? (s/n): ");
    scanf(" %c", &bebe);
  	if(bebe == 's') total = total + 1;
    printf("Usa drogas? (s/n): ");
    scanf(" %c", &drogas);
	if(drogas == 's') total = total + 1;

    if(total == 0){
        printf("Apto\n");
    }else if(total == 1){
        printf("Reavaliado\n");
    }else{
        printf("Inapto\n");
    }

    return 0;
}