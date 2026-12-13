#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num = 0, cont = 0, valor = 0, maior = 0;
    printf("Digite a quantidade de numeros que deseja verificar:");
    scanf("%d",&num);
    if(num<=0)
    {
      printf("Digite novamente a quantidade de numeros que deseja verificar, SO SERA ACEITO VALORES INTEIROS POSITIVOS!");
      scanf("%d",&num);
    }
    for (cont=0; cont<num; cont++)
    {
      printf("digite os valores:");
      scanf("%d/n",&valor);
      if(valor<=0)
      {
        printf("digite novamente o valor, SO SERA ACEITO VALORES INTEIROS POSITIVOS:");
        scanf("%d/n",&valor);
      }
      if (valor > maior)
      {
        maior = valor;
      }
    }
    printf("O maior valor digitado foi:%d", maior);
    return 0;
}
