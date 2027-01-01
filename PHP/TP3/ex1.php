<?php
class DataBase
{
    public const DRIVER = 'mysql';

    private string $host;
    private string $user;
    private string $pass;
    private string $dbname;
    private int $port;
    private ?PDO $connection = null;

    // Nombre de connexions ouvertes (partagé par toutes les instances)
    private static int $nb_connexions = 0;

    public function __construct(
        string $host,
        string $user,
        string $pass,
        string $dbname,
        int $port = 3306
    ) {
        $this->host = $host;
        $this->user = $user;
        $this->pass = $pass;
        $this->dbname = $dbname;
        $this->port = $port;
    }

    public function openDB(): PDO
    {
        if ($this->connection === null) {
            $dsn = self::DRIVER . ":host={$this->host};port={$this->port};dbname={$this->dbname};charset=utf8mb4";

            // En cas d'échec, PDO lance une PDOException
            $this->connection = new PDO($dsn, $this->user, $this->pass, [
                PDO::ATTR_ERRMODE => PDO::ERRMODE_EXCEPTION,
                PDO::ATTR_DEFAULT_FETCH_MODE => PDO::FETCH_ASSOC,
            ]);
            self::$nb_connexions++;
        }

        return $this->connection;
    }

    public function disconnect(): void
    {
        if ($this->connection !== null) {
            $this->connection = null;
            self::$nb_connexions--;
        }
    }

    public static function getNbConnexions(): int
    {
        return self::$nb_connexions;
    }

    public function inserer(Employe $employe, string $tablename): bool
    {
        // Un nom de table ne peut pas être un paramètre PDO : on le valide
        if (!preg_match('/^[A-Za-z_][A-Za-z0-9_]*$/', $tablename)) {
            throw new InvalidArgumentException("Nom de table invalide");
        }

        // Colonnes et getters à adapter à votre TP 2
        $sql = "INSERT INTO `$tablename` (empno, ename, job, mgr, hiredate, sal, deptno)
                VALUES (?, ?, ?, ?, ?, ?, ?)";

        return $this->openDB()->prepare($sql)->execute([
            $employe->getNumero(),
            $employe->getNom(),
            $employe->getFonction(),
            $employe->getManager(),
            $employe->getDateEmbauche(),
            $employe->getSalaire(),
            $employe->getDepartement(),
        ]);
    }
}
?>