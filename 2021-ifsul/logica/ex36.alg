Algoritmo "Exercicio 36"
Var
cont,s,q:real
Inicio
cont<-0
s<-0
q<-0
enquanto (cont<10)faca
         cont<-cont+1
         q<-(cont*cont)
         se (cont mod 2=0) entao
            s<-s-(cont/q)
         senao
            s<-s+(cont/q)
         fimse
fimenquanto
escreval("o valor de S é:",s)
fimalgoritmo
