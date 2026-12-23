#include <stdio.h>

int main(void) {
    int a, b, sum, dif, prod, div, rest, x, y;
    _Bool maior, menor, igual;

    scanf("%d", &a);
    scanf("%d", &b);
// entra 2 numeros inteiros lidos com scanf
    sum = a + b;
    dif = a - b;
    prod = a * b;
    div = a / b;
    rest = a % b;
// soma, diferença, produto, divisão e resto dos dois
    maior = (a > b); 
    menor = (a < b );
    igual = (a == b);
// se o primeiro é maior, menor ou igual ao segundo
    printf("%d " "%d " "%d " "%d " "%d\n", sum, dif, prod, div, rest);
    printf("%d " "%d " "%d\n", maior, menor, igual);
// imprime os resultados das operações
// imprime 0 para falso e 1 para verdadeiro
    x = ++a;
    printf("%d\n", x);
// incremento pré fixado e impressão
    y = --a;
    printf("%d\n", y);
// decremento pré fixado e impressão
    return 0;
}