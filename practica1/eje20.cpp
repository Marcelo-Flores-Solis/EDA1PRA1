#include <iostream>
using namespace std;

#include "eje20Student.cpp"

int main() {
    Student myObj;
    
    cout << "Name: " << myObj.fname << endl;
    cout << "Age: " << myObj.age << endl;
    cout << "Graduation Year: " << myObj.graduationYear << endl;
    
    myObj.study(); 
    
    return 0;
}