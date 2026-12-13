# Programação web em 2023

Reuni três etapas de um mesmo aprendizado. Em maio, pratiquei como montar um formulário. Em agosto, usei JavaScript para conferir os campos. Em novembro, passei a tratar os dados no servidor com PHP.

| Exercício | Como testar |
| --- | --- |
| [Formulário em HTML](01-formulario/forms.html) | Abra o arquivo no navegador para ver a estrutura de um formulário com campos agrupados. O envio está desativado nesta cópia. |
| [Validação no navegador](02-validacao/index.html) | Abra a página e tente enviar campos vazios. As verificações estão em [script.js](02-validacao/script.js). |
| [Login didático em PHP](03-login-php/index.php) | O formulário envia os valores por POST. A segunda página compara os dados e redireciona para a primeira em caso de erro. |

## Executar o exemplo em PHP

Com o PHP instalado, rode estes comandos a partir da raiz do repositório.

~~~sh
cd 2023-programacao-web/03-login-php
php -S 127.0.0.1:8000
~~~

Abra [a página local](http://127.0.0.1:8000). Para testar, use `estudo@example.com` e `exemplo-local`. Esses valores fictícios substituem os dados do arquivo original. Também movi o redirecionamento para antes do HTML e tratei a saída de texto na página. O exercício demonstra o fluxo entre duas páginas, sem persistência de sessão.
