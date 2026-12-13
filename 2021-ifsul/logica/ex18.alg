Algoritmo "Exercicio 18"
Var
v1,v2,soma: inteiro
Inicio
v1<-0
v2<-0
soma<-0
escreva("digite o valor 1:")
leia(v1)
escreva("digite o valor 2:")
leia(v2)
se v1<v2  entao
   enquanto v1<=v2 faca
          escreval(v1)
          soma<-(soma+v1)
          v1<-v1+1
   fimenquanto
senao
   enquanto v2<=v1 faca
          escreval(v2)
          soma<-(soma+v2)
          v2<-v2+1
   fimenquanto
fimse
escreval("a soma dos inteiros existentes é igual a: ",soma)
fimalgoritmo
