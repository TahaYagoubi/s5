#include <iostream>
#include <cmath>
    using namespace std;
class Vecteur{
private:
    int c[3];
public:
 Vecteur(int x = 0 , int y = 0, int z = 0){
    c[0] = x;
    c[1] = y;
    c[2] = z;
    cout << "Constr : " << endl;
}
    int  &operator [](int i) {
        return c[i];
    }
    int  operator [](int i) const{
        return c[i];
    }
    Vecteur  operator +(const Vecteur &v) const {
        return  Vecteur(c[0] + v[0], c[1] + v[1], c[2] + v[2]);
    }
    Vecteur  operator -(const Vecteur &v) const {
        return  Vecteur(c[0] - v[0], c[1] - v[1], c[2] - v[2]);
    }
    Vecteur  operator *(int k) const {
        return   Vecteur(c[0] * k, c[1] * k, c[2] * k);
    }
    Vecteur &operator +=(const Vecteur &v){
        c[0] += v[0];
        c[1] += v[1];
        c[2] += v[2];
            return  *this;
    }
    bool operator ==(const Vecteur &v) const{
        return  (c[0] == v[0]) && (c[1] == v[1]) && (c[2] == v[2]);
    }
    bool operator !=(const Vecteur &v) const{
        (c[0] != v[0]) && (c[1] != v[1]) && (c[2] != v[2]);
        return !(*this == v);
    }
    Vecteur &operator ++() {
        ++c[0];
        ++c[1];
        ++c[2];
        return  *this;
    }
    Vecteur operator ++(int) {
        Vecteur ancien = *this;
        c[0] ++;
        c[1] ++;
        c[2] ++;
        return ancien;
    }
    double operator()()const{
        return sqrt(pow(c[0],2) + pow(c[1],2) + pow(c[2],2));
    }
};
ostream &operator << (ostream &os, const Vecteur &v){
    for(int i = 0 ; i < 3 ; i ++){
    os << v[i];
    }
    return os;
}
istream &operator >> (istream &is, Vecteur &v){
    for(int i = 0 ; i < 3 ; i ++){
    is >> v[i];
    }
    return is;
}
int main(){
    cout << boolalpha;
    Vecteur u(1, 2, 3);
    Vecteur v(4, 5, 6);
    Vecteur w(10, 10, 10);
    cout << (u == v) << endl;
    cout << (u == w) << endl;
    cout << (v == w) << endl;
    cout << (u != v) << endl;
    cout << (u != w) << endl;
    cout << (v != w) << endl;
    cout << (u + v + w) << endl;
    cout << (u - v - w) << endl;
    cout << (u * 1) << endl;
    cout << (v * 4) << endl;
    cout << (w * 10) << endl;
    cout << (u++) << endl;
    cout << (v++) << endl;
    cout << (w++) << endl;
    cout << (++u) << endl;
    cout << (++v) << endl;
    cout << (++w) << endl;
    cout << u() << endl;
    cout << v() << endl;
    cout << w() << endl;
    u += v;
    cout << u << endl;
    u += w;
    cout << u << endl;
    v += u;
    cout << v << endl;
    v += w;
    cout << v << endl;
    w += u;
    cout << w << endl;
    w += v;
    cout << w << endl;
return 0;
}
}
//exercice 2

#include <iostream> 
#include <string> 
using namespace std; 
class Calculatrice { 
public: 
int somme(int a, int b) { 
    return a + b;
 } 
double somme(double a, double b) { 
    return a + b;
 } 
int somme(int a, int b, int c) { 
    return somme(somme(a, b), c);
    //ou simplement: return a + b + c;
 }
void afficher(int x) { 
    cout << "Somme des entiers : " << x << endl;
 } 
void afficher(double x) { 
    cout << "Somme des doubles : " << x << endl;

 } 
void afficher(string s) { 
    cout << s << endl;
 } 
};
int main(){
    Calculatrice c1;
    cout << c1.somme(3, 4) << endl;
    cout << c1.somme(2.5, 5.0) << endl;
    cout << c1.somme(1, 2, 3) << endl;
    c1.afficher(10);
    c1.afficher(3.14);
    c1.afficher("Bonjour");

    return 0;
}