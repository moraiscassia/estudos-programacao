#include <stdio.h>
#include <stdlib.h>
int main()
{
int qprimos, i, n=2, primos=0, primo;
printf("Digite a quantidade para vizualizar os numeros primos:");
scanf("%d",&qprimos);
while(qprimos<0)
{
printf("DIGITE NOVAMENTE a quantidade para vizualizar os numeros primos, SO SERAO ACEITOS VALORES POSITIVOS:");
scanf("%d",&qprimos);
}
while (primos < qprimos)
{
primo=1;
for (i=2; i<=n/2; i++)
if (n % i == 0)
primo=0;
if (primo)
{
printf("%d\n", n);
primos++;
}
n++;
}
return 0;
}
