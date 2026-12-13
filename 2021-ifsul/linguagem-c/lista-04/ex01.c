#include <stdio.h>
#include <stdlib.h>
int main()
{
int A, B, i, menor, c=0;
printf("Digite um valor para A:");
scanf("%d",&A);
while (A<0)
{
printf("Digite novamente um valor positivo para A:");
scanf("%d",&A);
}
printf("Digite um valor para B:");
scanf("%d",&B);
while (B<0)
{
printf("Digite novamente um valor positivo para B:");
scanf("%d",&B);
}
if (A<B)
{
menor=A;
}
else
{
menor=B;
}
for (i=2; i<=menor; i++)
if ((A%i==0) && (B%i==0))
{
c=1;
}
if (c)
printf("%d e %d nao sao primos entre si.", A, B);
else
printf("%d e %d sao primos entre si.", A, B);return 0;
}
