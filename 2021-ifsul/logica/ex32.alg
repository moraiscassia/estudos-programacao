Algoritmo "Exercicio 32"
Var
nome,mn:caractere
altura,ma:real
c:inteiro
Inicio
c<-0
enquanto c<10 faca
     c<-c+1
     escreval("digite o nome do aluno:")
     leia(nome)
     escreval("digite a altura do aluno:")
     leia(altura)
     enquanto altura<0 faca
           escreval("digite a altura do aluno:")
           leia(altura)
     fimenquanto
     se c=1 entao
       ma<-altura
       mn<-nome
     fimse
     se altura>ma entao
        ma<-altura
        mn<-nome
     fimse
fimenquanto
escreva(mn," é o aluno mais alto da turma e mede",ma, " metros")
fimalgoritmo
