#include <stdio.h>
#include <stdlib.h>
int main()
{
   int a, b, i;
   float r;
   printf("Digite um valor para A :");
   scanf("%d",&a);
   while (a<0)
    {
     printf("Digite novamente um valor para A :");
     scanf("%d",&a);
    }
   printf("Digite um valor para B :");
   scanf("%d", &b);
   while (b<0)
    {
     printf("Digite novamente um valor para B :");
     scanf("%d",&b);
    }
   r=a;
   for (i=1; r>=b; i++)
    {
      r=r-b;
    }
   printf("Resto da divisao de A por B : %1.f", r);
   return 0;
}
