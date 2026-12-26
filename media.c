#include <stdio.h>

double media(double, double); /* prototipo função:
anuncia função media, recebe dois double, devolve um double*/
double vet_soma(double vet[], int tam);
/* vetor vai com [] e tamanho como parametro separado,
a função não recebe o tamanho junto*/

int main(void) {

  double n1, n2, res, sum;
  double vet[4] = {2.5, 3.5, 8.5, 9.5}; /* vetor de 4 notas
 com valores preenchidos*/
  for (int i = 0; i < 4; i++) {
    printf("%lf\n", vet[i]);
  }
  /* percorre o vetor imprimindo cada nota */

  sum = vet_soma(vet, 4);
  /* chama a função vet_soma e armazena em sum;
  o vetor vai sem colchetes*/
  printf("soma de notas: %lf\n", sum);

  printf("Digite as notas:\n");
  scanf("%lf" "%lf", &n1, &n2);

  res = media(n1, n2);
  /* chama a função media e armazena em res*/
  printf("média: %lf\n", res);

  return 0;
}

double media(double n1, double n2) {
  return (n1 + n2) / 2;
} // define a função media

double vet_soma(double vet[], int tam) {
  double soma;
  soma = 0;

  for (int i = 0; i < tam; i++) {
    soma = soma + vet[i];
  }

  return soma;
} // define a função soma