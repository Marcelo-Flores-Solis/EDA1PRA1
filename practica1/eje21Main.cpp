#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;

public:
    
    string getName() {
        return name;
    }
    
    void setName(string newName) {
        name = newName;
    }
};