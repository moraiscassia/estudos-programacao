Algoritmo "Exercicio 25"
Var
n1,n2,c,cd,aux:inteiro
Inicio
c<-0
cd<-0
n1<-0
aux<-0
escreva("digite um número:")
leia(n1)
escreva("digite um número:")
leia(n2)
se n2<n1 entao
     aux<-n1
     n1<-n2
     n2<-aux
fimse
enquanto n1<=n2 faca
      c<-0
      cd<-0
      enquanto c<n1 faça
         c<-c+1
         se n1 mod c=0 entao
            cd<-cd+1
         fimse
      fimenquanto
      se cd=2 entao
        escreva(n1)
      fimse
      n1<-n1+1
fimenquanto
fimalgoritmo
