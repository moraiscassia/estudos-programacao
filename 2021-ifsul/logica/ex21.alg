Algoritmo "Exercicio 21"
Var
numero,c,h:inteiro
Inicio
c<-0
h<-0
escreva("digite um número positivo:")
leia(numero)
enquanto numero<0 faca
         escreva("digite novamente um numero positivo:")
         leia(numero)
fimenquanto
enquanto (c<numero) faca
    c<-c+1
    se(numero mod c=0)entao
       h<-h+1
    fimse
fimenquanto
se (h=2) entao
    escreva("O numero", numero, " é primo.")
senao
    escreva("O numero", numero, " não é primo.")
fimse
fimalgoritmo
