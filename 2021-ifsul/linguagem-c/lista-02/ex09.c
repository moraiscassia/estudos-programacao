#include <stdio.h>
#include <stdlib.h>
int main()
{
    float i, soma=0, media=0;
    printf("Numeros de 1 a 100 e a media de todos eles:");
    for (i=1; i<=100; i++)
    {
      soma=(soma+i);
      printf("%0.f\n", i);
      media=(soma/100);
      printf("%.2f\n", media);
    }
    return 0;
}
