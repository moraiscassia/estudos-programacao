#include <stdio.h>
#include <stdlib.h>
int main()
{
int i, nm, mm=0, nm2=0;
float maior1=0.0, maior2=0.0;
for (i=0; i<100; i++){
float nota;
printf("Digite o numero da matricula do aluno %d:\n", i+1);
scanf("%d",&nm);
while (nm<0)
{
printf("Digite novamente o numero da matricula do aluno %d:\n", i+1);
scanf("%d",&nm);
}
printf ("Digite a nota do aluno:");
scanf("%f",&nota);
while (nota<0)
{
printf ("Digite novamente nota do aluno:");
scanf("%f",&nota);
}
if (nota>maior1)
{
maior2= maior1;
nm2=nm;
maior1=nota;
mm=nm;
}
else if (nota > maior2)
{
maior2 = nota;
nm2 = nm;
}
}
printf("O Aluno com maior nota com o numero de matricula :%d\nCom nota: %.1f\nO aluno com a segunda maior nota com o numero de matricula: %d\nCom nota: %.1f\n", mm,
maior1, nm2, maior2 );
return 0;
}
