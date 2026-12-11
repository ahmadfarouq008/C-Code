#include <iostream> 
using namespace std ;

void divide(int a, int b, int* q, int* r) {              // the *q,*r points to q,r (variables) 
    *q = a / b ;
    *r = a % b ; 
}

int main () {
    int a, b = 0 ;
    int q,r =0 ;                                         // this mains q , r (variables) is different from the function's *q,*r .

    cout << "Enter two numbers:" ;
    cin >> a >> b ;

    if ( b == 0) {
        cout << "Cannot divide by zero." << endl;
    }
    else {

    divide(a, b, &q, &r) ;

    cout << a << " / " << b << " = " << q << " Remainder = " << r << endl; 

    }
    return 0 ;

}