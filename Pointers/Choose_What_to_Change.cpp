#include <iostream>
using namespace std ;

int main () {
    int temperature = 30 ;
    int humidity = 60;
    
    int choice = 0 ;
    int add =0;

    int *sel = nullptr ;

    cout << "Change 1) temperature  2) humidity  0) nothing: "  << endl;
    cin >> choice ;

    if (choice == 1) {
        sel = &temperature ;
    
         cout << "Add how much: " ;
         cin >> add ;

        *sel = *sel + add ;
    }
    else if (choice == 2) {
        sel = &humidity ;

         cout << "Add how much: " ;
        cin >> add ;

        *sel = *sel + add ;
    }
    else if (choice == 0 ) {
        cout <<  "Nothing selected. Values unchanged. " << endl;
    }  
    
    cout << "Temperature:" << temperature << ", Humidity:" << humidity << endl;
    
    return 0 ;    
}
