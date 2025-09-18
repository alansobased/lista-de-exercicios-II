#include <stdio.h>

int main(){
	int n;
	int dado=0;
	
	while(dado<20){
		printf("Jogue o dado ate a soma ser 20\n");
		printf("Insira o valor do dado: ");
		scanf("%d", &n);
		dado+=n;
	}
	
	printf("pArabens voce ganhou a soma deu: %d", dado);
	
	return 0;
}