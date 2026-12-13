#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    printf("Numeros multiplos de 5 no intervalo fechado de 1 a 500:");
    for (i=1; i<=500; i++)
    {
      if (i%5==0)
      {
      printf("%d\n", i);
      }
    }
    return 0;
}
