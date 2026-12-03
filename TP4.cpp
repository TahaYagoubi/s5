#include <iostream>
#include <cmathq>
class Vecteur{
private:
    int c[3];
public:

 Vecteur(int x = 0 , int y = 0, int z = 0){
 c[0] = x;
    c[1] = y;
    c[2] = z;
}y
    int  &operator [](int i) {
        return c[i];
    }
    int  operator [](int i) const{
        return c[i];
    }
    Vecteur  operator +(const Vecteur &v) const : Vecteur{

        return  vector = x + y + z;
    }
    Vecteur  operator -(const Vecteur &v) const : Vecteur{
        return  x - y - z;
    }
    Vecteur  operator *(int k) const : Vecteur{
        return x * y * z;
    }
    Vecteur &operator +=(const Vecteur &v) : Vecteur &{
        return v = x + y + z;
    }
    bool operator ==(const Vecteur &v) const{

    }
    bool operator !=(const Vecteur &v) const{
        
    }
    Vecteur operator ++() : Vecteur &{

    }
    Vecteur operator ++(int) : Vecteur{

}
    double operator()const{
        
    }
};
ostream &operator << (ostream &os, const Vecteur &v){

}
istream &operator >> (isstream &is, Vecteur &v){

}

