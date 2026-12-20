<?php

class DataBase
{
    public function openDB()
    {
        $pdo = new PDO(
            "mysql:host=127.0.0.1;port=3307;dbname=scott;charset=utf8mb4",
            "root",
            ""
        );

        return $pdo;
    }
}