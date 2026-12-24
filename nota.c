#include <stdio.h>

int main(void){

    double n;
    scanf("%lf", &n);

    if(n >= 6){
        printf("aprovado\n");
    } else if (n < 4){
        printf("reprovado\n");
    } else {
        printf("recuperação\n");
    };

return 0;
}