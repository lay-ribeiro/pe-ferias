#include <stdio.h>

int main(void){
    
    int soma = 0;                       // acumulador do for
        
    for(int i = 1; i <= 10; i++)        // laço soma de 1 até 10
        soma = soma + i;                // soma cada valor de i ao acumulador
    
    printf("soma for: %d\n", soma);     

    int x, sum = 0;                     // x guarda o número digitado sum inicia o acumulador em 0 
        
    printf("digite um número:\n");  
    scanf("%d", &x);                    // primeira leitura antes do laço
    
    while(x != 0) {
        sum = sum + x;                  // soma o total antes de pedir a próxima entrada
        printf("digite outro número:\n");
        scanf("%d", &x);                   
    }

    printf("soma while: %d\n", sum);    

return 0;
}