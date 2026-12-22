#include <stdio.h>
// x local esconde o x global -> x bloco esconde x main
int x = 10; /* variavel global */ 
    
    int main(void) {
        int x = 5;            /* variável dentro da main */
        printf("x = %d\n", x);  /* impressão de x */

            {int x = 99;       /* x em bloco dentro do main */
             printf("x = %d\n", x); 
            }
            
        printf("x = %d\n", x); /* nova impressão de x */
    
    return 0;
    }
