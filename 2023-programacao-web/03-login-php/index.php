<!DOCTYPE html>
<html lang="pt-br">
<head>
    <meta charset="UTF-8">
    <meta http-equiv="X-UA-Compatible" content="IE=edge">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Página de login</title>
    <link rel="stylesheet" type="text/css" href="style.css"/>
  
</head>
<body>
    <h1>FORMULÁRIO </h1>
    <form action="restrita.php" method="post">
        <label>E-mail:</label>
        <input type="email" name="email"/>
        <label>Senha:</label>
        <input type="password" name="senha"/> 
        <button type="submit">Enviar</button>
    </form>
  
   
        
   <?php
   $mensagem = isset($_GET["erro"]) ? htmlspecialchars($_GET["erro"], ENT_QUOTES, "UTF-8") : "";
   if (!empty($mensagem)) {
       echo '<p class="center-text erro">' . $mensagem . '</p>';
   }
   ?>


    
</body>
</html>
