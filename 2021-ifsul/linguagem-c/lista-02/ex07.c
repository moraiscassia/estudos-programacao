#include <stdio.h>
#include <stdlib.h>
int main()
{
    float i, soma=0, metade=0;
    printf("Numeros de 1 a 100 e a soma da metade de todos eles");
    for (i=1; i<=100; i++)
    {
      printf("%.0f\n", i);
      metade=(i/2);
      printf("%.2f\n", metade);
      soma=(soma+metade);
      printf("%.0f\n",soma);
    }
    return 0;
}
