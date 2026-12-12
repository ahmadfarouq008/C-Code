#include <iostream>
using namespace std;

int main() {
    int marks[5] = {45, 60, 38, 72, 55}; 
    int *p = marks ; 

    cout << "marks = " << marks << endl;
    cout << "&marks[0] = " << &marks[0] << endl;
    cout << "p = " << p << endl;

    cout << "p through loop = " ;

    for (int i=0 ; i < 5 ; i++) {             // or for (int *p=marks; p < (marks+5) ; p++ ) { cout << *p << " "; } --> When the question asks to traverse an array using a pointer.

        cout << p[i] << " " ;                 // or *(marks+i) or marks[i] prints the same ;
    }
    cout << endl;

    p[2] = 100 ;

    cout << "After p2 = " << p[2] << " : marks[2] = " << marks[2] << endl;

    return 0 ;
}