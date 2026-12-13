Algoritmo "Exercicio 22"
Var
idade,n:inteiro
media,soma:real
Inicio
idade<-1
soma<-0
n<-0
enquanto (idade>0) faça
        escreva("Digite a idade aqui, caso quiser a média das idades digite 0:")
        leia (idade)
        se idade<0 entao
           escreva ("NÃO É ACEITO VALORES NEGATIVOS,digite novamente a idade:")
           leia (idade)
        fimse
        soma<-(soma+idade)
        se (idade<>0) então
            n<-(n+1)
        fimse
fimenquanto
media <-(soma/n)
escreval ("a media das idades é:",media)
fimalgoritmo
