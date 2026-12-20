<html>

<head>
    <title>
        Creation de code
    </title>
</head>

<body>
    <a href ="login.php">"Créer un nouveau compte" </a>
    <?php echo "hello world <br>";
    try{
     $pdo = new PDO("mysql:host=localhost;dbname = scott;port = 3307", "root", "");
     $pdostat = $pdo -> query("SELECT" FROM user");
     foreach($pdostat -> fetchALL(PDO:: FETCH_ASSOC) as $ligne){
     echo implode(':', $ligne){
     echo implode(':', $ligne) . "<br>";
     }
     }
     catch(PDOException $e){
     echo "Erreur : " .$e -> getMessage();
     }
     }
    function list_option($elements, $nomListe){
    echo "<input list = '$nomliste' name = '$nomListe'>";
    }
    list_modifiable($elements, $nomListe);
    ?>
</body>

</html>