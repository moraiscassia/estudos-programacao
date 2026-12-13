Algoritmo "Exercicio 35"
Var
cont,c,s:real
Inicio
c<-0
cont<-0
s<-0
enquanto (c<50)e(cont<99) faca
         cont<-cont+1
         se cont mod 2<>0 entao
           c<-c+1
           s<-(s+cont/c)
         fimse
fimenquanto
escreval("o valor de S é:",s)
fimalgoritmo
