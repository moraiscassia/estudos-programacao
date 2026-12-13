#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, number;
    for (i=0; i<=10; i++)
    {
      printf("Digite 10 numeros:");
      scanf("%d", &number);
      printf("%d\n", number/2);
    }
    return 0;
}
