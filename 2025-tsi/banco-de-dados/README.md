# Banco de dados · 2025

Em maio, usei o brModelo para representar clientes, pedidos, produtos e categorias. Em julho, trabalhei com normalização e com a forma de distribuir os dados entre tabelas.

## Modelo conceitual

Baixe [Conceitual_1.brM3](Conceitual_1.brM3) e abra o arquivo no brModelo 3. Localize as entidades Cliente, Pedidos e Produto e siga as ligações entre elas. O arquivo preserva o diagrama original.

## Duas resoluções das listas de normalização

Transcrevi estes exemplos das minhas anotações, padronizando os espaços e as quebras de linha.

### Um aluno com vários telefones

A relação inicial era `Aluno(ID_Aluno, Nome_Aluno, Telefones)`. Para registrar um telefone por linha, separei os números dos dados do aluno.

~~~text
Aluno(ID_Aluno, Nome_Aluno)
Telefone(ID_Aluno, Numero_Telefone)
~~~

Assim, um segundo telefone acrescenta uma linha em Telefone, sem repetir o nome do aluno.

### Matrículas em cursos

O ponto de partida era `Curso(ID_Curso, ID_Aluno, Nome_Aluno, Nome_Curso)`. Separei os dados de cada curso, os de cada aluno e a relação entre os dois.

~~~text
Curso(ID_Curso, Nome_Curso)
Aluno(ID_Aluno, Nome_Aluno)
Matricula(ID_Aluno, ID_Curso)
~~~

Ao mudar o nome de um curso, basta atualizar seu registro em Curso. As matrículas continuam ligadas pelo identificador.
