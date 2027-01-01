<?php
abstract class Personne
{
    public const TYPE = 'Personne';

    protected int $empno;
    protected ?string $ename;

    public function __construct(int $empno, ?string $ename = null)
    {
        $this->empno = $empno;
        $this->ename = $ename;
    }

    public function getEmpno(): int { return $this->empno; }
    public function getEname(): ?string { return $this->ename; }
}
?>