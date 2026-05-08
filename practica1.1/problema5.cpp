#include <iostream>
using namespace std;

namespace MiPaqueteMatematico {
    
    class Calculadora {
    public:
        int sumar(int a, int b) {
            return a + b;
        }
    };

    void mensajeDelPaquete() {
        cout << "paqueteMatematico" << endl;
    }
}

int main() {
    cout << "--- Probando paquete ---" << endl;


    MiPaqueteMatematico::mensajeDelPaquete();

    MiPaqueteMatematico::Calculadora miCalc;
    
    int resultado = miCalc.sumar(10, 15);
    cout << "El resultado de la suma es: " << resultado << endl;

    return 0;
}