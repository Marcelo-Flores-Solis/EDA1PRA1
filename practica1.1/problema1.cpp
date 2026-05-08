#include <iostream>
using namespace std;

class Animal {
public:
  
    virtual void identificarse() = 0;

    void dormir() {
        cout << "El animal esta durmiendo: Zzz..." << endl;
    }
};


class Perro : public Animal {
public:

    void identificarse() override {
        cout << "-- Soy un Perro --" << endl;
    }

  
    void ladrar() {
        cout << "El perro esta ladrando: Guau Guau" << endl;
    }
};

int main() {

    
    Perro miPerro; 
    
    miPerro.identificarse(); 
    miPerro.ladrar();        
    miPerro.dormir();       
    
    return 0;
}