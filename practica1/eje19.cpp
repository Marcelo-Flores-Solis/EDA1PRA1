#include <iostream>
using namespace std;

#include "eje19Main.cpp"

class second {
public:
    static void myStaticMethod() {
        cout << "Métodos estáticos pueden ser llamados sin crear objetos" << endl;
    }
};

int main() {
    second::myStaticMethod();
    
    principal myObj;
    myObj.myPublicMethod();
    
    return 0;
}