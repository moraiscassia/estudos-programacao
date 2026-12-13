# Meus estudos de programação

Em junho de 2021, um dos meus exercícios no IFSul era contar de 1 a 10 usando `enquanto`. Em 2025, usei a mesma ideia de percorrer uma sequência para somar os valores de um vetor em JavaScript. Guardei as duas soluções aqui, junto com os trabalhos que fiz entre uma e outra.

As datas indicam quando estudei cada assunto. Os commits registram a recuperação e a organização dos arquivos.

## Pastas por ano

[2021 · IFSul](2021-ifsul) · [2023 · Web](2023-programacao-web) · [2024 · JavaScript](2024-javascript) · [2024–2025 · Python](2024-2025-python) · [2025 · TSI](2025-tsi)

<details>
<summary>Ver dez exemplos e o que observar em cada um</summary>

| Época | Experimento | O que observar |
| --- | --- | --- |
| 2021 · IFSul | [Contagem em Portugol](2021-ifsul/logica/ex06.alg) | O contador começa em zero e é incrementado antes de aparecer na tela. |
| 2021 · IFSul | [Maior nota](2021-ifsul/logica/ex28.alg) | Um laço lê as notas e outro pede uma nova entrada quando o valor está fora de 0 a 10. |
| 2021 · IFSul | [Média de 1 a 100 em C](2021-ifsul/linguagem-c/lista-02/ex09.c) | A soma cresce a cada passagem do laço. No final, a média é 50,50. |
| 2023 · HTML e CSS | [Blog do Internacional](https://moraiscassia.github.io/site-internacional/) | Cinco páginas conectadas por um menu comum. |
| 2023 · Programação web | [Do formulário ao PHP](2023-programacao-web) | Três exercícios sobre entrada de dados, validação no navegador e processamento no servidor. |
| 2024 · JavaScript | [Somador no navegador](2024-javascript/aula10/ex007.html) | Os valores dos campos chegam como texto. A conversão com `Number` permite somá-los. |
| 2024 e 2025 · Python | [Entrada de texto](2024-2025-python/ex003.py) | O programa usa o nome digitado para montar uma saudação. |
| 2025 · TSI | [Média de um vetor](2025-tsi/javascript/aula-03/ex005.html) | A divisão usa o tamanho do vetor. O resultado aparece no console do navegador. |
| 2025 · TSI | [Site de consultório](2025-tsi/site-consultorio/Index/index.html) e [VivaBem](https://moraiscassia.github.io/vivabem/) | Da navegação entre páginas à validação de formulários com JavaScript. |
| 2025 · Banco de dados | [Modelo conceitual e normalização](2025-tsi/banco-de-dados) | Da representação de pedidos no brModelo à separação de dados em tabelas. |

</details>

## Como executar

- **Portugol** — abra os arquivos `.alg` no VisuAlg. Os [21 algoritmos](2021-ifsul/logica) mantêm a numeração das três listas recuperadas.
- **C** — cada um dos [29 programas](2021-ifsul/linguagem-c) tem seu próprio `main`. Para compilar um deles, use o exemplo abaixo na raiz do repositório.
- **Python** — execute `python 2024-2025-python/ex003.py` em um terminal com Python 3.
- **Web** — baixe a pasta completa e abra o HTML no navegador. Alguns exercícios usam o console das ferramentas de desenvolvedor.

~~~sh
gcc -std=c11 2021-ifsul/linguagem-c/lista-02/ex09.c -o media -lm
./media
~~~

<details>
<summary>Sobre os originais e os arquivos ausentes</summary>

Recuperei o Portugol e o C de trabalhos do técnico em Informática. Retirei os cabeçalhos escolares e recompus linhas quebradas na extração. Mantive as soluções de estudo, inclusive as tentativas intermediárias.

O [exercício de site do IFSul](2025-tsi/site-ifsul/index.html) reúne uma página encontrada em um arquivo de 2023 e uma versão ampliada salva em 2025. Algumas páginas repetem conteúdo. O [exercício de vídeo](2025-tsi/html/exercicio10.html) referencia dois arquivos de exemplo que não estavam nas pastas recuperadas. Os formulários dos sites são protótipos de aula.

</details>
