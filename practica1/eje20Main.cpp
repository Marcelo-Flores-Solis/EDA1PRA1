#include <iostream>
#include <string>
using namespace std;

class principal {
public:
    string fname = "John";
    int age = 24;
    
    virtual void study() = 0;
};