Algoritmo "Exercicio 33"
Var
altura,soma,media,st,mt,maior,menor:real
c,cd,n,v:inteiro
Inicio
altura<-0
c<-0
soma<-0
st<-0
n<-0
v<-0
enquanto c<10 faca
     c<-c+1
     escreva("digite o codigo do aluno, 1 para masculino e 2 para feminino:")
     leia(cd)
     enquanto (cd<>1)e(cd<>2) faca
       escreva("digite novamente o codigo do aluno, 1 para masculino e 2 para feminino:")
       leia(cd)
     fimenquanto
     escreva("digite a altura do aluno:")
     leia(altura)
     enquanto altura<0 faca
        escreva("digite novamente um numero válido para altura do aluno:")
        leia(altura)
     fimenquanto
     se c=1 entao
          maior<-altura
          menor<-altura+1
     fimse
      se altura>maior entao
          maior<-altura
      fimse
      se altura<menor entao
          menor<-altura
      fimse
     st<-(st+altura)
     v<-(v+1)
     se cd=2 entao
         soma<-(soma+altura)
         n<-(n+1)
     fimse
escreval()
fimenquanto
media <-(soma/n)
mt<-(st/v)
escreval("A maior altura é:",maior)
escreval("A menor altura é:",menor)
escreval("A média da altura das mulheres é:",media)
escreval("A média da altura da turma é:",mt)
fimalgoritmo
