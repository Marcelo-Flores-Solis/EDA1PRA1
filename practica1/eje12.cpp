#include <iostream>
using namespace std;

#include "eje12Main.cpp"

int main() {
    principal::myStaticMethod();
    
    principal myObj;
    myObj.myPublicMethod();
    
    return 0;
}