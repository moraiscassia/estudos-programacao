Algoritmo "Exercicio 29"
Var
nt,qt,c,menor:inteiro
Inicio
c<-0
escreva("digite a quantidade de notas que deseja ler:")
leia(qt)
enquanto c<qt faca
     c<-(c+1)
     escreva("digite o valor da nota de 0 até 10:")
     leia(nt)
     enquanto (nt<0) ou (nt>10) faca
          escreva("digite novamente a nota, só será aceito valores de 0 até 10:")
          leia(nt)
     fimenquanto
     se c=1 entao
       menor<-nt
     fimse
     se nt<menor entao
        menor<-nt
     fimse
fimenquanto
 escreva("A menor nota é:",menor)
fimalgoritmo
