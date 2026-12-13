#include <stdio.h>
#include <stdlib.h>
int main()
{
    int num, i;
    printf("Digite a quantidade de numeros que deseja verificar:");
    scanf("%d",&num);
    while ( num <= 0)
    {
       printf("Digite novamente a quantidade de numeros que deseja verificar:");
       scanf("%d",&num);
    }
    for (i=1; i<=num; i++)
    {
      printf("\n%d",i);
      if (i % 3 == 0)
      {
        printf(" numero  multiplo de 3.\n");
      }
      if (i % 5== 0)
      {
        printf(" numero multiplo de 5.\n");
      }
    }
    return 0;
}
