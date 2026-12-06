// exercice 1
#include <iostream>
#include <iomanip>

using namespace std;

class rectangle{

private:
double largeur;
double hauteur;

public:
rectangle():largeur(1),hauteur(1){

}
rectangle(double l, double h){
largeur = l;
hauteur = h;
cpt++;
}
rectangle(double largeur, double hauteur){
    this -> largeur = largeur;
    this -> hauteur = hauteur;
}
//2eme methode: rectangle(double l, double h):largeur(l), hauteur(h){}
~rectangle(){
    count << "Destructeur" << endl;
}
double aire() const{
     return largeur * hauteur;
}
double Perimetre(){
    return 2*(hauteur * largeur);
}
bool estcarre() const{
    return largeur == hauteur;
}
bool redimensionner(double largeur, double hauteur){
    if(Largeur =< 0 || hauteur =< 0){
        return false;
    }
    else{
        this -> largeur = largeur;
        this -> hauteur = hauteur;
        return true;
    }
}
void afficher() const{

    cout << Largeur << "x" << hauteur;
    cout << "L'aire" << aire();
    cout << "Perimetre" << Perimetre();
    if (estcarre()){
        cout << "carre"; 
    }
}

int main(){
    rectangle r1;
    rectangle r2(4,3);
    rectangle r3(5,5);
    r2.afficher();
    r3.afficher();
    if(r2.redimensionner(2.2))
    cout << "ok";
    Rectangle :: afficher();
    Rectangle *R = new Rectangle(4,2);
    cout << fixed << setprecision(2);
    return 0;
}


//exercice 2
#include <iostream >
 #include <iomanip>
 #include <string>
 using namespace std;
 class CompteBancaire

 {
 private:

string titulaire;
double solde;

public:

CompteBancaire (string nom, double soldeInitial = 0){
    nom = titulaire;
    soldenitiale = solde;
     cout << "Constructeur" << endl;
}
~ CompteBancaire (){
    cout << "Destructeur" << endl;
}

bool deposer (double montant){
    if(montant <= 0){
        cout << "montant refusee" << endl;
    }
}

bool retirer (double montant){
    if(montant > solde){
        cout << "Solde insuffisant" << endl;
    }
}

bool transferer (CompteBancaire &destinataire, double montant){
    montant = destinataire;
    this -> destinataire = montant;
}

void afficher (){
    cout << "Depot" << deposer() << endl;
    cout << "retirer" << retirer() << endl;
    cout << "transfer" << transferer() << endl;
}
};

 int main (){

cout << fixed << setprecision (2) ;
CompteBancaire C1("Marwa", 1000);
CompteBancaire C2("Hiba");
C1.deposer(250);
C1.transferer(C2, 400);
C1.transferer(C1, 10);
C2.retirer(1000);
C1.afficher();
C2.afficher();

return 0;

}

#include <iostream >
#include <iomanip>
#include <string>

using namespace std;

class Etudiant{

private:
string nom;
int nbNotes;
float *notes;

public:

Etudiant (string nomEtudiant, int nombreNotes){
    nom = nomEtudiant;
    nbNotes = nombreNotes;
    notes = 0;
    cout << "Constructeur" << endl;
}

Etudiant (const Etudiant &autre){

}

~ Etudiant (){
    cout << "Destructeur" << endl;
    cout << "Memoire liberee" << endl;
}

bool modifierNote (int indice, float valeur){

}

void renommer (string nouveauNom){
    
}

float moyenne (){
    
}

void afficher (){

}
};

int main (){



tableau alloue avec new



const;

cout << fixed << setprecision (2) ; 

// A completer

return 0;


