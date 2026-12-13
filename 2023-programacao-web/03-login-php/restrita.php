<?php
$email = isset($_POST["email"]) ? $_POST["email"] : "";
$senha = isset($_POST["senha"]) ? $_POST["senha"] : "";
if ($email !== 'estudo@example.com' || $senha !== 'exemplo-local') {
    header('Location: index.php?erro=' . urlencode('Credenciais inválidas'));
    exit;
}
?>

<!DOCTYPE html>
<html lang="pt-br">

<head>
    <meta charset="UTF-8">
    <title>Página restrita</title>
    <link rel="stylesheet" type="text/css" href="style.css"/>
</head>

<body>


    <p>Seja bem-vindo</p>
    <p>Seu email: <?php echo htmlspecialchars($email, ENT_QUOTES, "UTF-8"); ?></p>
  
    <form method="post" action="index.php">
        <button class = "button2" type="submit" name="index">Sair</button>
    </form>

</body>
</html>
