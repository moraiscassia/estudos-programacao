Algoritmo "Exercicio 30"
Var
v,c,soma:inteiro
media:real
Inicio
soma<-0
c<-0
enquanto v<>-1 faca
     escreva("digite um valor,caso queira a média dos valores digite -1:")
     leia(v)
     se v<>-1 entao
        soma<-soma+v
        c<-c+1
     fimse
fimenquanto
media<-(soma/c)
escreva("A média aritmética dos valores digitados é:",media)
fimalgoritmo
