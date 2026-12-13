Algoritmo "Exercicio 26"
Var
resultado,a,b:real
Inicio
escreva("digite um valor:")
leia(a)
escreva("digite o valor do expoente:")
leia(b)
se b=0 entao
         resultado<-(a^b)
fimse
enquanto b>0 faca
         resultado<-(a^b)
         b<-0
fimenquanto
enquanto b<0 faca
         resultado<-(a^b)
         b<-0
fimenquanto
escreva("o resultado é igual a:",resultado)
fimalgoritmo
