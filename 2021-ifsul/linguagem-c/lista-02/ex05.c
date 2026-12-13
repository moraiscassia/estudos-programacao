#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, soma=0;
    printf("Numeros de 1 a 100 e a soma de todos eles:");
    for (i=1; i<=100; i++)
    {
      soma=(soma+i);
      printf("%d\n", i);
      printf("%d\n",soma);
    }
    return 0;
}
