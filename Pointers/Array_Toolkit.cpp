#include <iostream>
using namespace std ;

// arr[i]
void readArray(int arr[], int n){
    for (int i=0; i<n; i++){
        cin >> arr[i] ;
    }
}
 
// moving pointer, no [ ]
void printArray(const int* arr, int n){

    for(const int *p = arr ; p < arr+n ; p++){
        cout << *p << " ";
    }
}

// swap if low > high
void orderRange(int* low, int* high){
    if (*low > *high){
        int t = *low;
        *low = *high;
        *high = t;
    }
}
// *(arr + i), no [ ]
int countInRange(const int* arr, int n, int low, int high){

    int count=0;

    for (int i=0; i<n;i++) {
        if (*(arr+i) >= low && *(arr+i) <= high){
            count ++ ;
        }
    }
    return count ;
}
 
// *(arr + i), no [ ]
const int* findLast(const int* arr, int n, int value){

    for(int i=n-1; i>=0;i--) {

        if (*(arr+i) == value ){
            return arr+i ;
        }

    }
    return nullptr;
}
 
// moving pointer, no [ ]
void rotateLeft(int* arr, int n){
    
    int first = *arr ;

    for (int *p = arr ; p < arr+n-1; p++){
        *p = *(p + 1) ;
    }
    *(arr+n-1) = first ; 
}

int main () {

    int n ;
    int arr[20];
    int low = 0 ; int high = 0 ;
    int value = 0 ;

    cout << "Enter size: " << endl;
    cin >> n ;

    if (n<1 || n>20){
        cout << "Invalid size !" << endl;
        return 0 ;
    }

    cout << "Enter the numbers:" << endl;
    readArray(arr, n);

    cout << "Enter range:" << endl;
    cin >> low >> high ;

    cout << "Enter value to find: " << endl;
    cin >> value ;
     
    orderRange(&low, &high);

    int count = countInRange(arr, n, low, high) ;

    cout << "In range " << low << " to " << high << " : " << count << endl; 

    cout << "Array:" ; 
    printArray(arr, n) ;
    cout << endl;

    const int *p = findLast(arr, n, value) ;

    if (p != nullptr){
        cout << "Last " << value << " at position " << (p-arr)+1 << endl;
    }
    else {
        cout << value << " not found!" << endl;
    }
    
    rotateLeft(arr, n);

    cout << "Rotated : " ;
    printArray(arr,n) ;

    return 0 ;
}
