#include <iostream>
#include <string>
using namespace std;

#include "eje20Main.cpp"

class Student : public principal {
public:
    int graduationYear = 2018;
    
    void study() override {
        cout << "Studying all day long" << endl;
    }
};