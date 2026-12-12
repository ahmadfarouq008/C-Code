#include <iostream>
using namespace std;

void printArray(const int* arr, int n){                  // or const int* temp .

    cout << "Temperatures : " ;

    for (int i=0; i< n ; i++) {
        cout << arr[i] << " " ;                         // or cout << temp[i] << " " ;
    }
    cout << endl;

}
double average(const int* arr, int n){
    double sum = 0 ;
    double avg = 0;

    for (int i=0; i< n ; i++) {
        sum = sum + arr[i] ;
    }

    avg = (double)sum / n ;

    return avg ;

}

int main() {
    double avgTemp = 0 ;
    int temp[6] = {31, 34, 29, 36, 33, 30} ;

    printArray(temp,6) ;   
    avgTemp = average(temp,6) ;

    cout << "Average = " << avgTemp << endl;
    return 0 ;
       
}