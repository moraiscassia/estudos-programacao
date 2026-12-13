Algoritmo "Exercicio 20"
Var
numero,a,soma:real
Inicio
numero<-0
a<-0
soma<-0
enquanto numero<100 faca
         escreva(numero)
         se (numero mod 3=0)entao
            escreva(numero)
            a<-(numero^2)
            escreva(a)
            soma<-(soma+a)
            escreva(soma)
         fimse
         numero<-(numero+1)
         escreval()
fimenquanto
fimalgoritmo
