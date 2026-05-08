#include <iostream>
#include <string>
using namespace std;

class Auto {
public:
    string modelo;
    int anio;

    Auto() {
        modelo = "Modelo Desconocido";
        anio = 0;
        cout << "Se creo un auto usando el constructor SIN argumentos." << endl;
    }

    Auto(string m, int a) {
        modelo = m;
        anio = a;
        cout << "Se creo un auto usando el constructor CON argumentos." << endl;
    }
};

int main() {
    Auto auto1; 
    cout << "Auto 1 -> Modelo: " << auto1.modelo << " | Año: " << auto1.anio << "\n" << endl;

    Auto auto2("Ford Mustang", 1969);
    cout << "Auto 2 -> Modelo: " << auto2.modelo << " | Año: " << auto2.anio << endl;

    return 0;
}