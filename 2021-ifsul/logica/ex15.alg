Algoritmo "Exercicio 15"
Var
cont,v,dentro,fora: inteiro
Inicio
cont<-0
dentro<-0
fora<-0
enquanto cont<10 faca
         cont<-(cont+1)
         escreval("digite um valor:")
         leia(v)
         se (v>=10) e (v<=20) entao
             dentro<-(dentro+1)
         senao
             fora<-(fora+1)
         fimse
fimenquanto
escreval( dentro, " valores estão dentro do intervalo.")
escreval( fora, " valores estão fora do intervalo.")
Fimalgoritmo
