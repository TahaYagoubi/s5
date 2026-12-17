<html>

<head>
    <title>
        Creation de code
    </title>
</head>

<body>
    <link src ="login.php">"Créer un nouveau compte" </link>
    <?php echo "hello world <br>";
    try{
     $pdo = new PDO("mysal:host=localhostdbname = port = 3306", $user, $pass);
     $pdostat = $pdo -> query("SELECT" FROM user");
     foreach($pdostat -> fetchALL(PDO:: FETCH_ASSOC) as $ligne){
     echo implode(':', $ligne){
     echo implode(':', $ligne) "<br>";
     }
     }
     catch(Exception $e){
     echo "Erreur : " .$e -> getMessage();
     }
     }
    list_option($elements, $nomListe);
    list_modifiable($elements, $nomListe);
    ?>
</body>

</html>