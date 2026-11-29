 Exercice 1

<html>

 <head>
     <title>
         Hello world
     </title>
 </head>

 <body>
        <?php echo "hello world <br>";
        $var = "En francais:";
        echo $var;
        $var2 = "Bjr tout <strong> le monde </strong> </br>";
        echo $var2;
        echo "La version de pHp installe sur etudiant est " . phpversion() . "</br>";
        $t_var = gettype($var); // t_var devient string, car $var est un string
        echo "var est de type $t_var</br>";
        $var = "5";
        if (is_string($var))
            echo "var est tjr de type cHAINE DE CHAR</br>";
        $var = 3;
        echo "ici var est un type s, son double est egale a d" . gettype($var) . ($var * 2);
        ?> 
 </body>

 </html>

 Exercice 2

<html>
 <html lang="francais">

 <head>
   Tableau indexe
 </head>

 <body>
   <?php
    $notes = array("do", "re", "mi", "fa", "sol", "la", "si", "do");
    echo implode(" ", $notes);
    $tableau[] = $notes;
    //Methode 1 pour ajouter les elements du tab // Sans $tableau[] = $notes; 
    /* $notes = ["do", "re", "mi", "fa", "sol", "la", "si"];
    $tab=[]; 
    foreach($notes as $note){
    $tab[]=$notes
    }*/
    foreach ($tableau as $key => $note) {
      echo $key . " " . implode("<br>", $note); //On ajoute implode pour aider php a concatener les chaines du tab
    }
    $notesFreq[0] = ["do", "1"]; //note,rapport
    $notesFreq[1] = ["re", "9/8"];
    $notesFreq[2] = ["mi", "5/4"];
    $notesFreq[3] = ["fa", "4/3"];
    $notesFreq[4] = ["so", "3/2"];
    $notesFreq[5] = ["la", "5/3"];
    $notesFreq[6] = ["si", "15/8"];
    $notesFreq[7] = ["do", "2"];
    for ($i = 0; $i <= count($notesFreq); $i++) {
      echo $notesFreq[$i][0] . " " . "=" . " " . $notesFreq[$i][1] . "</br>";
    }
    $notesFreqAssoc["do"] = "1";
    $notesFreqAssoc["re"] = "9/8";
    $notesFreqAssoc["mi"] = "5/4";
    $notesFreqAssoc["fa"] = "4/3";
    $notesFreqAssoc["so"] = "3/2";
    $notesFreqAssoc["la"] = "5/3";
    $notesFreqAssoc["si"] = "15/8";
    $notesFreqAssoc["do"] = "2";
    foreach ($notesFreqAssoc as $key => $Rapp) {
      echo  $key . " " . "=" . "   " . $Rapp . "<br>";
    }
    var_dump($notesFreq, $notesFreqAssoc);
    ?>
 </body>

 </html> 
 
  exercice 3 

<html>
 <html lang="francais">

 <head>

 </head>

 <body>
   <?php
    $texte = "php est un langage de programmation puissant";
    echo "=" . strlen($texte)   . "<br>";
    echo "=" . strtoupper($texte) . "<br>";
    echo "=" . strtolower($texte) . "<br>";
    echo "=" . str_replace("puissant", "flexible", $texte) . "<br>";
    echo "=" . substr($texte, 4) . "<br>";
    echo "=" . strrev($texte) . "<br>";
    ?>
 </body>
 </html>


<!DOCTYPE html>
<html>
<head>
    <meta charset="UTF-8">
    <title>Exercice 4 - Expressions régulières</title>
</head>
<body>

<h2>Exercice 4 - Expressions régulières</h2>

<?php
// PARTIE 1 : VALIDATION AVEC preg_match()
$email = "test@example.com";
$telephone = "06-12-34-56-78";
$date = "15/07/2025";
echo "<h3>1. Validation</h3>";
// Vérification email
if (preg_match('/^[\w.-]+@[\w.-]+\.[a-z]{2,}$/i', $email)) {
    echo "Email valide<br>";
} else {
    echo "Email invalide<br>";
}
// Vérification téléphone
if (preg_match('/^0[5-7]([ .-]?\d{2}){4}$/', $telephone)) {
    echo "Téléphone valide<br>";
} else {
    echo "Téléphone invalide<br>";
}
// Vérification date
if (preg_match('/^\d{2}\/\d{2}\/\d{4}$/', $date)) {
    echo "Date valide<br>";
} else {
    echo "Date invalide<br>";
}
// PARTIE 2 : REMPLACEMENT AVEC preg_replace()
echo "<h3>2. Remplacement</h3>";

// Masquer une adresse email
$email = "adnane.mahraz@example.com";
$emailMasque = preg_replace(
    '/^([a-z])[a-z]+\.([a-z])[a-z]+(@.+)$/i',
    '$1*****.$2*****$3',
    $email
);
echo "Email masqué : " . $emailMasque . "<br>";
// Nettoyer un numéro de téléphone
$telephone = "+212 (0)6-12.34 56 78";

$telephone = preg_replace(
    '/^\+212\s*\(0\)/',
    '0',
    $telephone
);
$telephone = preg_replace('/\D/', '', $telephone);
echo "Téléphone nettoyé : " . $telephone . "<br>";

$date = "2025-07-15";
$dateFormatee = preg_replace(
    '/^(\d{4})-(\d{2})-(\d{2})$/',
    '$3/$2/$1',
    $date
);
echo "Date formatée : " . $dateFormatee . "<br>";
// PARTIE 3 : DÉCOUPAGE AVEC preg_split()
echo "<h3>3. Découpage</h3>";
// Découper une phrase
$texte = "Bonjour! Comment allez-vous aujourd'hui?";

$mots = preg_split("/[!?\s'-]+/", $texte, -1, PREG_SPLIT_NO_EMPTY);
echo "Les mots :<br>";

foreach ($mots as $mot){
    echo $mot . "<br>";
}
// Découper une adresse IP
$ip = "192.168.1.1";
$partiesIP = preg_split('/\./', $ip);

echo "<br>Les parties de l'adresse IP :<br>";
foreach ($partiesIP as $partie) {
    echo $partie . "<br>";
}
?>
</body>
</html>

 <!-- exercice 5 -->
 
 index.html
 
<!DOCTYPE html>
<html>
<head>
    <meta charset="UTF-8">
    <title>Exercice 5 - Conversion MAD EUR</title>
</head>
<body>
<h2>Conversion des dirhams en euros</h2>
<?php
require_once 'conversion.php';
require_once 'somme.php';
require_once 'affichage.php';
// Déclaration du taux
const TAUX_EURO = 0.091;
// Tableau des montants en dirhams
$montantsDirham = [100, 250, 50, 300];
// Appel de la fonction de conversion
$montantsEuro = convertir($montantsDirham, TAUX_EURO);
// Appel de la fonction de somme
$totalEuro = calculerSomme($montantsEuro);
// Affichage du tableau
afficherTableau($montantsDirham, $montantsEuro);
// Affichage du total
echo "<p>Total EUR : " . $totalEuro . "</p>";
?>
</body>
</html>
conversion.php

<?php
function convertir(array $montants, float $taux): array {
    $resultats = [];
    foreach ($montants as $montant) {
        $resultats[] = $montant * $taux;
    }
    return $resultats;
}
?>

somme.php
 
<?php
function calculerSomme(array $montantsEuro): string {
    $somme = array_sum($montantsEuro);
    return number_format($somme, 2, ',', ' ');
}
?>

affichage.php 
 
<?php
function afficherTableau(
    array $montantsDirham,
    array $montantsEuro
): void {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>N°</th>";
    echo "<th>Montant (MAD)</th>";
    echo "<th>Montant (EUR)</th>";
    echo "</tr>";

    for ($i = 0; $i < count($montantsDirham); $i++) {
        echo "<tr>";
        echo "<td>" . ($i + 1) . "</td>";
        echo "<td>" . number_format($montantsDirham[$i], 2, ',', ' ') . "</td>";
        echo "<td>" . number_format($montantsEuro[$i], 2, ',', ' ') . "</td>";
        echo "</tr>";
    }
    echo "</table>";
}
?>

