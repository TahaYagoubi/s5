class Employe
{
 protected:
 string nom;
 double salaire;
 static int nbEmployes; // partagee par tous les employes

 public:
 Employe(string n, double s):nom(n) , salaire(s) {
    cout << " [+] Employe : " << nom << endl;
}

 ~Employe() { 
    cout << " [-] Employe " << endl;
 }

 double calculerSalaire() const { 
    return salaire;
 }

 void afficher() const { 
    cout << " nom : "<< nom << "salaire de base en DH : " << salaire << "DH" << endl;
 }

 static int getNbEmployes() { 
   return nbEmployes;
 }
 };

 int Employe::nbEmployes = 0;
 // A completer : definition de la variable statique nbEmployes (valeur 0)

 class Manager : public Employe
 {
 private:
 int tailleEquipe;
 static double primeParPersonne; // meme prime pour tous les managers

 public:

 Manager(string n, double s, int t): tailleEquipe(t), Employe(n,s) { 
    cout << "[+] Employe Amine" << nom << endl;
  }

 ~Manager() { 
    cout << "[-] Employe Amine" << endl;
  }

 double calculerSalaire() const { 
     return salaire + tailleEquipe * primeParPersonne;
  }

 void afficher() const { 
    Employe::afficher();
    cout << "Manager de t personnes : "<< tailleEquipe << "Personnes : " << calculerSalaire() << endl;
    
  }

 static void setPrimeParPersonne(double p) { 
     primeParPersonne = p;
  }

 static double getPrimeParPersonne() { 
    return primeParPersonne;
  }
 };
 double Manager::primeParPersonne = 300;
 int main(){
    Employe e1("Amine", 8000);
    Manager m1("Sara", 12000, 5);
    Manager m2("Karim", 15000, 3);
    cout << "nbr d'employes"<< Manager::setPrimeParPersonne(500); //Methode setPrimeParPersonne appartient a manager
    e1.afficher();
    m1.afficher();

    return 0;
 }


  #include <iostream> 
  #include <string> 
   using namespace std; 
   class Telephone {  
   protected:
    string numero;
    static int nbTelephones;

public:
    Telephone(string num): numero(num) { 
      cout << "[+]Telephone numero : " << numero << endl;
    }
    void appeler(string destinataire) const { 
      cout << "Appel de numero vers :" << destinataire << endl;
    }
    void afficher() const { 
      cout << "Telephone :" << numero << endl;
    }
    static int getNbTelephones() { 
      return nbTelephones;
    }
};
Telephone :: nbTelephones(0);
// A completer : definition de la variable statique nbTelephones (valeur 0)

class AppareilPhoto
{
protected:
    int resolution; // en megapixels
    int nbPhotos;

public:
    AppareilPhoto(int r) : resolution(r){ 
      nbPhotos = 0;
      cout << "[+] AppareilPhoto r Mpx" << r << endl;
    }
    void prendrePhoto() { 
      nbPhotos ++;
      cout << " Photo " << nbPhotos << " prise " <<  resolution << " Mpx " << endl;
    }
    void afficher() const { 
      cout << " Appareil photo " << resolution << " Mpx " << nbPhotos << "photo(s)" << endl;
    }
};

class Smartphone : public Telephone, public AppareilPhoto
{
private:
    string marque;
    static int nbSmartphones;

public:
    Smartphone(string m, string num, int r) : Telephone(num), AppareilPhoto(r) { 
      cout << "[+] Smartphone marque : " << endl;
    }
    void afficher() const { 
      cout << " === Smartphone marque === " << Telephone::afficher() << AppareilPhoto::afficher() << endl;
    }
    static int getNbSmartphones() { 
      return NbSmartphones;
    }
};
int main(){
   Smartphone :: nbSmartphones t("0611223344");
   s("Samsung", "0655667788", 48);
   s.AppareilPhoto::afficher();
}
// A completer : definition de la variable statique nbSmartphones (valeur 0)