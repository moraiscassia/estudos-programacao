#include <stdio.h>
#include <stdlib.h>
int main()
{
    int i, number, maior1, maior2;
    for (i=1; i<=10; i++)
    {
      printf("Digite 10 numeros para verificar o maior e o segundo maior numero digitado:");
      scanf("%d",&number);
      while(number<0)
      {
          printf("DIGITE NOVAMENTE O NUMERO, SO SERA ACEITO VALORES INTEIROS POSITIVOS:");
          scanf("%d",&number);
      }
      if (i==1)
      {
        maior1=number;
      }
      if (number > maior1)
      {
       maior2 = maior1;
       maior1 = number;
      }
    }
    printf("O maior numero digitado foi %d\n", maior1);
    printf("segundo maior numero digitado foi %d\n", maior2);
    return 0;
}
