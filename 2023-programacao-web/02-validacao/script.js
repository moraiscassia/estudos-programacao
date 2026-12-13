const form = document.querySelector("#form");

const nome = document.querySelector("#nome");

const email = document.querySelector("#email");

const cpf = document.querySelector("#cpf");

const endereco = document.querySelector("#endereco");

const senha = document.querySelector("#senha");


form.addEventListener("submit", (event) => {
    event.preventDefault(); //trava o envio do submit tradicional
    //testar campos
    //outras validações
    validarNome();
    validarEmail();
    validarCPF();
    validarEndereco();
    validarSenha();
    


    form.submit();//envio do submit
});


//validação nome
function validarNome() {
    //testar campo vazio
    if (nome.value === "") {
        alert("Preencha o campo nome.");
        return;
    }

}

//validação CPF
function validarCPF() {
    //testar campo vazio
    if (cpf.value === "") {
        alert("Preencha o campo CPF.");
        return;

    }
    
    if (cpf.value.length < 11) {
        alert(" CPF deve ter 11 dígitos numéricos.");
        return; 
      }

}

//validação email
function validarEmail(){
     //testar campo vazio
     if (email.value === "") {
        alert("Preecha o campo e-mail.");
        return;
    }

}
//validação endereço
function validarEndereco() {
    //testar campo vazio
    if (endereco.value === "") {
        alert("Preecha o campo endereço.");
        return;
    }

}

//validação senha
function validarSenha() {


    //testar campo vazio
    if (senha.value === "") {
        alert("Preecha o campo senha.");
        return;
    }

    // Verificar o comprimento mínimo da senha
    if (senha.value.length < 8) {
        alert("O Número de caracteres mínimo é 8.");
        return;
    }

    if (!/[a-z]/.test(senha.value) || !/[A-Z]/.test(senha.value)) {
        alert("A senha deve conter pelo menos uma letra maiúscula e uma minúscula.");
        return;
      }

      if (!/[!@#$%^&*()_+{}\[\]:;<>,.?~\\/\-|=]/.test(senha.value)) {
         alert("A senha deve conter pelo menos um caractere especial.");
         return;
    }

}



//se todos os campos estiverem corretos, envio do formulário
