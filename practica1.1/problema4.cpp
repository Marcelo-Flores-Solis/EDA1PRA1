#include <iostream>
using namespace std;

enum NivelDificultad {
    FACIL = 1,
    MEDIO = 2,
    DIFICIL = 3
};

int main() {
    NivelDificultad nivelElegido = MEDIO;

    cout << "--- Selector de Dificultad ---" << endl;

    switch (nivelElegido) {
        case FACIL:
            cout << "Has elegido FACIL: Los enemigos tienen menos vida" << endl;
            break;
        case MEDIO:
            cout << "Has elegido MEDIO: Un reto equilibrado para ti" << endl;
            break;
        case DIFICIL:
            cout << "Has elegido DIFICIL: Solo para expertos" << endl;
            break;
        default:
            cout << "Nivel no reconocido." << endl;
    }

    return 0;
}