#include <iostream>
using namespace std;

int main() {
	int x=0;

	cout << "Enter x " << endl;
	cin >> x;

	int* p = &x;

	cout << "x:" << x << endl;
	cout << "*p:" << *p << endl;
	cout << "&x:" << &x << endl;
	cout << "p:" << &x << endl;
	cout << "&p:" << &p << endl;
	*p = *p + 10;
	cout << "After * p = *p + 10:" << " x = " << *p << endl;
	x = 7;                                                   // or *p=7 ;
	cout << "After x = 7: " << "*p = " << *p << endl;

	return 0;
}