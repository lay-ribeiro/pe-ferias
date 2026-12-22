#include <stdio.h>

int main(void){ 
    int w;
    double x;
    float y;
    char z;


    scanf("%d", &w); /* lê inteiro e guarda em w */
    scanf("%lf", &x); /* lê real e guarda em x */ 
    scanf("%f", &y);  /* lê real e guarda em y */
    scanf(" %c", &z); /* lê caracter e guarda em z */ 
    // " %c" manda o scanf pular espaço ou quebra de linha

    printf("w = %d, tamanho de w = %zu byte(s)\n", w, sizeof(w)); 
    printf("x = %f, tamanho de x = %zu byte(s)\n", x, sizeof(x));
    printf("y = %f, tamanho de y = %zu byte(s)\n", y, sizeof(y)); 
    printf("z = %c, tamanho de z = %zu byte(s)\n", z, sizeof (z));
    // sizeof devolve quantos bytes a variável ocupa na memória 

return 0;
}