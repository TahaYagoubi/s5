#include <iostream>
#include <cmath>
using namespace std;

class point{
    private:
    double x,y;

    public:
    point(double x = 0, double y = 0){
        this -> x = x;
        this -> y = y;
        cout << "Constructeur point" << endl;
    }
    friend double distanceentre(Point &a, Point &b);
    friend ostream &operator(ostream &os, const Point &p);
    friend class segment;
    friend ostream &operator
};

    double distanceentre(const Point &a, const Point &b){
        return sqrt(pow((x.b - x.a),2) + pow((y.b - y.a),2));

    }
    ostream &operator << (ostream &os, const Point &p){
        os << " x : " << p.x << " y : " << p.y;
    }
    class segment{
        private:
        Point a, b;
        public:
        segment(Point p1, Point p2): p1(a), p2(b){
            cout << "Constructeur : " << endl;
        }
        double longueur() const{
            return b.x - a.x + b.y - b.y;
        }
        bool estHorizontale() const{
            if(a.y == b.y){
                return true;
            }
        }
        void translater(double dx, double dy){
            a.x += dx;
            a.y += dy;
            b.x += dx;
            b.y += dy;
        }
        void afficher(){
            cout << "[ " << a << " ; " <<  b << " ] ";
        }
    }
int main(){
    a(1,2);
    b(4,6);
    s(a,b);
    h(Point(0,3), Point(5,3));
    cout << boolalpha;
    return 0;
}

//exercice 2
#include <iostream> 
 #include <string> 
  using namespace std; 
   class Etudiant 
    { 
         private:
          string nom;
           double notes[3];
           int nbNotes;
         public:
          Etudiant(string n) { 
    
 };// A completer : declarer Professeur classe amie 16 // A completer : declarer moyenne et operator<< fonctions amies 17 }; 18 19 // Fonctions amies : definies hors de la classe 20 
 double moyenne(const Etudiant &e) { 
 } ostream &operator<<(ostream &os, const Etudiant &e) { 
 } // Classe amie de Etudiant 24 
 class Professeur {  
 private: 
  string nom; 
 public: 
 Professeur(string n) { 
 } void noter(Etudiant &e, double note) { 
 } 
 void corriger(Etudiant &e, int i, double note) { 
 }
  void bulletin(const Etudiant &e) const { 
 } 
 };