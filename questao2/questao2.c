#include <stdio.h>

int main(){
	int n, soma;
	
	printf("Soma dos quadrados dos primeiros N numeros inteiros\n");
	printf("Insira N: ");
	scanf("%d", &n);
	
	soma=0;
	for(int i=1; i<=n; i++){
		soma+=(i*i);
	}
	
	printf("A soma dos quadrados dos numeros inteiros positivos de 1 ate %d eh: %d", n, soma);
	return 0;
}