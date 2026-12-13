#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, num, maior, c=0;
    for (i=0; i<15; i++)
    {
      printf("digite 15 numeros:");
      scanf("%d/n",&num);
      if (num > 30)
      {
       c=c+1;
      }
    }
    printf("numeros digitados maiores que 30: %d",c);
    return 0;
}
