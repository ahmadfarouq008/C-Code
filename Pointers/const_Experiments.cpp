#include <iostream>
using namespace std ;

int main() {
    int a = 5, b = 8;
    const int* p = &a;
    int* const q = &a;
    //*p = 10;              // line 1
    p = &b;               // line 2
    *q = 20;              // line 3
    //q = &b;               // line 4
    a = 30;               // line 5
    //const int c = 50;
    //int* r = &c;          // line 6
    cout << a << " " << b << " " << *p << " " << *q << endl; 
    return 0;
}