#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
	int i;
	float number;
	for (i=1; i<=10; i++)
	{
  	printf("Digite ate 10 numeros para obter o quadrado de cada um deles:");
      scanf("%f",&number);
      printf("o quadrado do numero e: %.2f\n", pow(number,2));
	}
	return 0;
}
