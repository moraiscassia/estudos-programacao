#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i;
    printf("100 primeiros numeros impares:");
    for (i=0; i<=100; i++)
    {
      if (i%2!=0)
      {
      printf("%d\n", i);
      }
    }
    return 0;
}
