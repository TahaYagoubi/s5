class Employe
{
 protected:
 string nom;
 double salaire;
 static int nbEmployes; // partagee par tous les employes

 public:
 Employe(string n, double s):salaire(n) , nbEmployes(s) {
    cout << " [+] Employe : " << nom << endl;
}
 ~Employe() { 
    cout << " [-] Employe " << endl;
 }
 double calculerSalaire() const { 
    
    return salaire;

 void afficher() const { 
    cout << " nom : "<< nom << "salaire de base en DH : " << salaire << endl;
 }
 }
 static int getNbEmployes() { 

 }
 };
 // A completer : definition de la variable statique nbEmployes (valeur 0)

 class Manager : public Employe
 {
 private:
 int tailleEquipe;
 static double primeParPersonne; // meme prime pour tous les managers

 public:
 Manager(string n, double s, int t): nom(n) , primeParPersonne(s) , tailleEquipe(t) { 
    cout << "[+] Employe Amine" << nom << endl;
  }
 ~Manager() { 
    cout << "[-] Employe Amine" << endl;
  }
 double calculerSalaire() const { 
     return salaire + tailleEquipe * primeParPersonne;
  }
 void afficher() const { 
    Employe::afficher()
    cout << "Manager de t personnes : "<< tailleEquipe << "PrimeParPersonne : " << primeParPersonne << endl;
    
  }
 static void setPrimeParPersonne(double p) { 
     primeParPersonne = p;
  }
 static double getPrimeParPersonne() { 
    return p;
  }
 };
 int main(){
    Employe e1("Amine", 8000);
    Manager m1("Sara", 12000, 5);
    
 }
