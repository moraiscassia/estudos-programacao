#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    int i;
    printf("O quadrado dos numeros no intervalo fechado de 1 a 20:");
    for (i=1; i<=20; i++)
    {
      printf("%.0f\n", pow(i,2));
    }
    return 0;
}
