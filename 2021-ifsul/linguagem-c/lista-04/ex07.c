#include <stdio.h>
#include <stdlib.h>
int main()
{
int n, i, c;
printf("Digite um numero para gerar uma serie:");
scanf("%d",&n);
for (i=1; i<=n; i++)
{
printf("%d\n", i*i);
}
return 0;
}
