#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main ()
{
    float i, number;
    for (i=1; i<=15; i++)
    {
      printf("Digite ate 15 numeros para obter a raiz de cada um deles:");
      scanf("%f",&number);
      printf(" A raiz quadrada do numero e: %.2f\n", sqrt(number));
    }
    return 0;
}
