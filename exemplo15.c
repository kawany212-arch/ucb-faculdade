#include <stdio.h>
#include <stdlib.h>

int ehPrimo(int N);

int main() {

    system("cls");
    int numero;
    INICIO:

    printf("Digite um numero:");
    scanf("%d", &numero);

    if(ehPrimo(numero) == 1) printf("%d eh Primo.\n", numero);
    else printf("%d n eh primo\n", numero);

    goto INICIO;

    return 0;
}

int ehPrimo(int N) {

    if(N<=1) return 0;

    for(int i = 2; i < N ; i++) {

        if(N % i == 0) {
            return 0;
        }
    }

    return 1;
}