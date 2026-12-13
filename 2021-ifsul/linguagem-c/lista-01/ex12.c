#include <stdio.h>
#include <stdlib.h>
int main()
{
    float i, number;
    for (i=0; i<=10; i++)
    {
      printf("Digite 10 numeros:");
      scanf("%f", &number);
      printf("%f\n", number/2);
    }
    return 0;
}
