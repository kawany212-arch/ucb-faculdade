#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int numerador;
    int denominador;

} fracao;

fracao criarfracao(int n,int d);
void exibirfracao(fracao f);


int main() {
    fracao f1 = criarfracao (3,7);
    fracao f2 = criarfracao (12,20);
    fracao f3 = criarfracao (6,0 );

    exibirfracao(f1);
    exibirfracao(f2);
    exibirfracao(f3);
}

fracao criarFracao(int n,int d){

    if (d == 0) {
        printf("erro: n eh possivel criar fracao com denominador 0\n");
        exit(1);
    }

    fracao f;
    f.numerador = n;
    f.denominador = d;
    return f;
}

void exibirfracao(fracao f) {
    printf("%d /%d\n", f.numerador, f.denominador);
}