Algoritmo "Exercicio 27"
Var
v,c,f:inteiro
Inicio
c<-0
f<-1
escreva("digite um valor positivo:")
leia(v)
enquanto v<0 faca
        escreva("digite novamente um valor, só será aceito valores positivos:")
        leia(v)
fimenquanto
enquanto (c<v) faca
        c<-(c+1)
        f<-(f*c)
fimenquanto
escreva("o fatorial do",v," é:",f)
fimalgoritmo
