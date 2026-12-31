#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Forme
{
protected:
    string nom;

public:
    Forme(string n) { 
        nom = n;
        cout << "[+] Forme nom :" << endl;
     }
    virtual ~Forme() { 
        
       cout << "[-] Forme nom :" << endl;
     }
    virtual aire() const {

        return 
    }
    virtual perimetre() const {
        return 
    }
    virtual void afficher() const { 
        cout << " Aire = " << aire() << "perimetre" << perimetre() << endl;
     }
    void presenter() const { 
        cout << "Je suis une forme" << endl;
     }
};

class Rectangle : public Forme
{
private:
    double longueur, largeur;

public:
    Rectangle(double L, double l) : Forme("Rectangle")
    { 
        longuer = L;
        largeur = l;
     }
    ~Rectangle() { 
        cout << "[-] Rectangle" << endl;
     }
    double aire() const { 
        return L*l;
     }
    double perimetre() const {  
        return 2(L + l);
     }
    void presenter() const { 
        cout << "Je suis un rectangle" << endl;
     }
};

class Cercle : public Forme
{
private:
    double rayon;

public:
    Cercle(double r) : Forme("Cercle") { 
        rayon = r;
     }
    ~Cercle() { 
        cout << "[-] Cercle : " << endl;
     }
    double aire() const { 
        return 3.14159 * pow(r,2);
     }
    double perimetre() const { 
        return 2 * 3.14159 * r;
     }
};

class Triangle : public Forme
{
private:
    double a, b, c;

public:
    Triangle(double a, double b, double c) : Forme("Triangle")
    { 
        this -> a = a;
        this -> b = b;
        this -> c = c;
     }
    ~Triangle() { 
        cout << "[-] Triangle" << endl;
     }
    double perimetre() const { 
        return a + b + c;
     }
    double aire() const { 
        return sqrt(p(p-a)(p-b)(p-c));
     }
    void afficher() const { 
        cout << "" << perimetre() << "" << forme :: afficher() << endl;
     }
};
int main(){
    new Rectangle(4, 3);
    new Cercle(1);
    new Triangle(3, 4, 5);
    Forme *formes[3];
    for(int i = 0 ; i <)
} 
