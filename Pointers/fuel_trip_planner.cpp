#include <iostream>
using namespace std ;

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops){

    *litres = (distance + mileage - 1) / mileage ;
    *stops = (*litres-1) / tank ; 
 
}
int tripCost(const int* litres, int price){
    return *litres * price  ;
}

int main () {

    int distance; int mileage; int tank; int litres; int stops ;int price  ;

    cout << "Enter distance, mileage, tank size and fuel price: " << endl;
    cin >> distance >> mileage >> tank >> price ;

    if (distance <= 0 || mileage <= 0 ||
        tank <= 0 || price <= 0) {
        cout << "Invalid Input !" << endl;
        return 0 ;
    }

tripPlan(distance,mileage,tank, &litres, &stops) ;

cout << "\nOne way" << endl;
cout << "Litres Needed:" << litres << endl;
cout << "Refuel stops:" << stops << endl;
cout << "Fuel cost:" << tripCost (&litres,price) << endl;

tripPlan(distance*2,mileage,tank, &litres, &stops) ;

cout << "\nRound Trip " << endl;
cout << "Litres Needed: " << litres << endl;
cout << "Refuel Stops: " << stops << endl;
cout << "Fuel Cost: " << tripCost (&litres,price) << endl;

return 0 ;
}
