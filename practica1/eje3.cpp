#include <iostream>
using namespace std;

class Main {
public:
    int x = 5;
};

int main() {
    Main myObj1; 
    Main myObj2; 
    
    cout << myObj1.x << endl;
    cout << myObj2.x << endl;
    
    return 0;
}