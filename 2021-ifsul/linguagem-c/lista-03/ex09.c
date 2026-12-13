#include <stdio.h>
#include <stdlib.h>
int main()
{
    int b, i;
    float a, mult;
    printf("Digite um valor para A :");
    scanf("%f",&a);
    while (a<0)
    {
      printf("Digite novamente um valor positivo para A :");
      scanf("%f",&a);
    }
    printf("Digite um valor inteiro para B :");
    scanf("%d", &b);
    while (b<0)
    {
      printf("Digite novamente um valor positivo para B :");
      scanf("%d",&b);
    }
    for (i=1; i<=b; i++)
     {
       mult = mult + a;
     }
    printf("Multiplicacao de A por B : %.1f", mult);
    return 0;
}
