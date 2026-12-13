#include <stdio.h>
#include <stdlib.h>
int main()
{
int number, i;
printf("Digite um numero:");
scanf("%d",&number);
while (number<0)
{
printf ("Digite novamente um numero positivo:");
scanf("%d",&number);
}
for (i=1; i<=number; i++)
{
if (number%i == 0)
{
printf("divisores do numero %d:%d\n",number, i);
}
}
return 0;
}
