<?php
 
require_once 'Personne.php';
 
class Employe extends Personne
{
    public const TYPE = 'Employe';
 
    private ?string $job;
    private ?int $mgr;
    private ?string $hiredate;   // format AAAA-MM-JJ
    private ?float $sal;
    private ?float $comm;
    private ?int $deptno;
 
    public function __construct(
        int $empno,
        ?string $ename = null,
        ?string $job = null,
        ?int $mgr = null,
        ?string $hiredate = null,
        ?float $sal = null,
        ?float $comm = null,
        ?int $deptno = null
    ) {
        parent::__construct($empno, $ename);
        $this->job = $job;
        $this->mgr = $mgr;
        $this->hiredate = $hiredate;
        $this->sal = $sal;
        $this->comm = $comm;
        $this->deptno = $deptno;
    }
 
    public function getJob(): ?string { return $this->job; }
    public function getMgr(): ?int { return $this->mgr; }
    public function getHiredate(): ?string { return $this->hiredate; }
    public function getSal(): ?float { return $this->sal; }
    public function getComm(): ?float { return $this->comm; }
    public function getDeptno(): ?int { return $this->deptno; }
}
?>