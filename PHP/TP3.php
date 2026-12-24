 <?php
            require_once(__DIR__ . "Database");//__DIR__ permet de préciser à PHP que le fichier à rechercher se trouve dans le dossier contenant Ex1.php.
            $db = new DataBase();
            $pdo = $db->openDB();
            if (isset($_POST['host']) && !empty($_POST['host'])) {
                if (isset($_POST['user']) && !empty($_POST['user'])) {
                    if (isset($_POST['pass']) && !empty($_POST['pass'])) {
                        if (isset($_POST['user']) && !empty($_POST['user'])) {
                            if (isset($_POST['dbname']) && !empty($_POST['dbname'])) {
                                if (isset($_POST['connection']) && !empty($_POST['connection'])) {
                                
                    $pdo_statment = $pdo->prepare("SELECT * FROM passwd WHERE login=? AND passwd=?");
                    $pdo_statment->execute(
                        array(
                            $_POST['login'],
                            $_POST['passwd'],
                            $_POST['user'],
                            $_POST['dbname'],
                            $_POST['connection'],
                        )
                    );
                    $res = $pdo_statment->fetchAll();
                    
                    if ($res) {
                        echo "<div style='text-align:center;' class='alert alert-success mb-5 w-100 py-2'>Vous êtes bien connecté</div>";
                    } else {
                        echo "<div style='text-align:center;' class='alert alert-danger mb-5 w-100 py-2'>Identifiant ou mot de passe incorrect</div>";
                    }
                }
            }
    ?>