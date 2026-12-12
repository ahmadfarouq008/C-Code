#include <iostream>
using namespace std;

void readArray(int* arr, int n){

    cout << "Enter 5 marks : " ;

    for (int i=0; i<n ;i ++) {
        
        cin >> arr[i] ;
    }

}
void printArray(const int* arr, int n){

    cout << "Marks : " ;

    for (int i=0; i<n ;i ++) {
        
        cout << arr[i]  << " ";
    }
    cout << endl;
}
void addBonus(int* arr, int n, int bonus){

    for (int i=0; i<n ;i ++) {

        arr[i] = arr[i] + bonus ;

        if (arr[i] > 100) {

            arr[i] = 100 ;
        }
    }
}
void findMinMax(const int* arr, int n, int* minV, int* maxV){

    *minV = arr[0] ;
    *maxV = arr[0] ;

    for (int i=0; i<n ;i ++) {
        if ( arr[i] < *minV ) {
            *minV = arr[i] ;
        } 
        if ( arr[i] > *maxV ) {
            *maxV = arr[i] ;        
        } 
    
    }
}


int main () {
    int arr[5] ;
    int bonus = 5 ;

    readArray(arr, 5) ;
    printArray(arr, 5) ;
    addBonus(arr, 5, bonus) ;

    cout << "After Bonus : " ;

    for (int i=0; i<5 ;i ++) {

    cout << arr[i] << " " ;
    } 
    cout << endl;

    int max = 0;
    int min = 0 ;

    findMinMax(arr,5, &min, &max) ;

    cout << "Lowest : " << min << " , Heighest : " << max << endl;  
  

    return 0 ;
    }
    