#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num, cont, valor, menor;
    printf("Digite a quantidade de numeros que deseja verificar:");
    scanf("%d",&num);
    while(num<=0)
    {
      printf("Digite novamente a quantidade de numeros que deseja verificar, SO SERA ACEITO VALORES INTEIROS POSITIVOS!");
      scanf("%d",&num);
    }
    for (cont=0; cont<num; cont++)
    {
      printf("digite os valores:");
      scanf("%d/n",&valor);
      while(valor<0)
      {
        printf("digite novamente o valor, SO SERA ACEITO VALORES INTEIROS POSITIVOS:");
        scanf("%d/n",&valor);
      }
      if (valor < menor)
      {
        menor = valor;
      }
    }
    printf("O menor valor digitado foi:%d", menor);
    return 0;
}
