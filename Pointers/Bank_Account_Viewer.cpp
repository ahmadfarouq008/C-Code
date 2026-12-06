#include <iostream>
using namespace std ;

int main () {

    int balance = 1000;
    int savings = 5000 ;

    int deposit = 0;
    int withdrawal = 0; 
     
    int *const owner = &balance ;
    const int *viewer = &balance ;

    cout << "Balance:" << *viewer << endl;

    cout << "Enter deposit: " << endl;
    cin >> deposit ;

    *owner = *owner + deposit ;

    cout << "Balance:" << *viewer << endl;

    cout << "Enter withdrawal :" << endl;
    cin >> withdrawal ;
    
    if (withdrawal <= *owner ) {
        *owner = *owner - withdrawal ;
    }      
    else {
        cout << "Not enough balance." << endl;
    }
    
    cout << "Balance:" << *viewer << endl;

    viewer = &savings ;

    cout << "Savings:" << *viewer << endl;
    
    return 0 ;    
}