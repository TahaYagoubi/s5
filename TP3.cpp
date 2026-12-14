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
cpt = 0;
rectangle(double l, double h) : largeur(l), hauteur(h) {}
    largeur = l;
    hauteur = h;
    cpt++;
    cout << "constructeur :" << endl;
}
/*rectangle(double largeur, double hauteur){
    this -> largeur = largeur;
    this -> hauteur = hauteur;
}*/
//2eme methode: rectangle(double l, double h):largeur(l), hauteur(h){}
~rectangle(){
    cout << "Destructeur" << endl;
}
double aire() const{
     return largeur * hauteur;
}
double Perimetre() const{
    return 2*(hauteur + largeur);
}
bool estcarre() const{
    return largeur == hauteur;
}
bool redimensionner(double largeur, double hauteur){
    if (largeur <= 0 || hauteur <= 0){
        return false;
    }
    else {
        this -> largeur = largeur;
        this -> hauteur = hauteur;
        return true;
    }
}
};
const Rectangle& plusGrand(const Rectangle& a, const Rectangle& b) {
    if (a.aire() >= b.aire()) {
        return a;
    }
    return b;
}
// & : évite de copier l'objet.
// const : empêche de modifier l'objet retourné.
void afficher() const{

    cout << "Largeur : " <<largeur << "Hauteur : " << hauteur;
    cout << "L'aire : " << aire();
    cout << "Perimetre : " << Perimetre();
    cout << "Rectangle : " << plusGrand();
    if (estcarre ()){
        cout << "carre"; 
    }


int main(){
    int cpt = 0;
    rectangle r1;
    rectangle r2 (4,3);
    rectangle r3 (5,5);
    r1.afficher ();
    r2.afficher ();
    r3.afficher ();
    if(r2.redimensionner (2,2)){
    cout << "ok";
    cpt ++;
    }
    cout << fixed << setprecision (2);
    plusGrand (r1,r2);
    return 0;
}


//exercice 2
#include <iostream>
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
    titulaire = nom;
    solde = soldeInitial;
    cout << "[Construction] Compte de " << titulaire
         << " cree avec " << solde << " DH" << endl;
}

~ CompteBancaire (){
     cout << "[Destruction] Compte de "
         << titulaire << " ferme" << endl;
}
}

bool deposer (double montant){
    if (montant <= 0){
        cout << "montant refusee" << endl;
        return false;
    }
    solde += montant;
    return true;
}
}

bool retirer (double montant){
    if (montant <= 0 || montant > solde){
        cout << "Solde insuffisant" << endl;
        return false;
    }
    else {
        solde = solde - montant;
    return true;
    }
}

bool transferer (CompteBancaire &destinataire, double montant){
    
    if (&destinataire == this){
        return false;
}
    else if (retirer(montant)) {
        destinataire.deposer(montant);
        return true;
    }
     return false;
}
void afficher () const{
    cout << "Solde en DH:" << solde << endl;
    cout << "Titulaire : " << titulaire << endl;
}
};
 int main (){
cout << fixed << setprecision (2) ;
CompteBancaire C1 ("Marwa", 1000);
CompteBancaire C2 ("Hiba");
C1.deposer (250);
C1.transferer (C2, 400);
C1.transferer (C1, 10);
C2.retirer (1000);
C1.afficher ();
C2.afficher ();

return 0;

}

//exercice 3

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
    notes = new float[nbNotes];
    for (int i = 0 ; i < nbNotes ; i++){
        notes[i] = 0;
    }
    cout << "[Constructeur] Nom : " << nom << "nbNotes : " << nbNotes << endl;
}

Etudiant (const Etudiant &autre){
    nbNotes = autre.nbNotes;
    nom = autre.nom;
    notes = new float[nbNotes];
    for (int i = 0 ; i < nbNotes ; i++){
        notes[i] = autre.notes[i];
    }
    cout << "Constructeur de copie:" << << endl;
}

~ Etudiant (){
    delete[] notes;
    cout << "[Destructeur] Memoire liberee" << endl;
}

bool modifierNote (int indice, float valeur) bool{
    if (indice < 0 || indice >= nbNotes || valeur < 0 || valeur > 20) {
        return false;
    }
    notes[indice] = valeur;
    return true;
}

void renommer (string nouveauNom){
     nom = nouveauNom;
}

float moyenne ()const {

    if (nbNotes == 0)
        return 0;

    float moy = 0;

    for (int i = 0; i < nbrNotes ; i ++){
       moy += notes[i];
    }

    return moy / nbrNotes;
}

void afficher (){
    cout << "Nom de l'etudiant : " << nom << endl;
    cout << "Le nombre des notes : " << nbrNotes << endl;
    for (int i = 0; i < nbNotes; i++) {
        cout << "Note " << i << " : " << notes[i] << endl;
    }
    cout << "Moyenne de la classe : " << moyenne()<< endl;
}
};

int main (){
    cout << fixed << setprecision (2) ; 

    Etudiant e1("Amina", 3);
    e1.modifierNote(5, 14);

    Etudiant e2 = e1;

    e2.renommer ("Copie");
    e2.modifierNote(0, 20);
    cout << "Etudiant 1 :" << endl;
    e1.afficher();
    cout << "Etudiant 2 :" << endl;
    e2.afficher();
    const;
    
return 0;
}
// exercice 4

#include <iostream>
#include <iomanip>
 #include <string>

using namespace std;

class Produit{

private:

string nom;
double prix;
int quantite;

public:

Produit (string n, double p, int q) : nom(n) , prix(p) , quantite(q){
    cout << "[+] Produit " << nom << " cree " << endl;
}

~ Produit (){
    cout << "[-] Produit " << nom << " detruit " << endl;
}

bool vendre (int nombre){
    if(nombre <= 0 || nombre > quantite){
        return false;
    }
    else{
        quantite -= nombre;
        return true;
    }
}

void ajouterStock (int nombre){
    if(nombre > 0){
       quantite += nombre;
    }
}

double valeurStock () const{
    return prix * quantite;
}

void afficher () const{
    cout << "Nom" << nom << endl;
    cout << "Prix" << prix << endl;
    cout << "Quantite" << quantite << endl;

}

};

int main (){
cout << fixed << setprecision (2) ;

Produit p1("Stylo", 2.5, 100);
p1.afficher();
Produit *p2 = new Produit ("Cahier", 12, 40);
p2->vendre(15);
p2->afficher();

delete p2;
p2 NULL;

return 0;
}