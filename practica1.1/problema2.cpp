#include <iostream>
using namespace std;

class Vehiculo {
public:

    virtual void iniciar() = 0;
    virtual void detener() = 0;
};
class Auto : public Vehiculo {
public:

    void iniciar() override {
        cout << "El auto ha arrancado. Motor en marcha." << endl;
    }

    void detener() override {
        cout << "El auto ha pisado los frenos y se ha detenido." << endl;
    }
};

int main() {
    Auto miAuto;
    
    cout << "--- Control del Auto ---" << endl;
    miAuto.iniciar();
    miAuto.detener();
    
    return 0;
}