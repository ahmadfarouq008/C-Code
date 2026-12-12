#include <iostream>
using namespace std;

int main() {

	int n = 0;
	int *p ;
	p = &n;

	cout << "Enter a number: " << endl;
	cin >> n;

	cout << "n=" << n << endl;
	cout << "*p=" << *p << endl;
	cout << "&n=" << &n << endl;
	cout << "p=" << p << endl;
	*p = *p * 3;
	cout << "After *p = *p * 3 : " << *p << endl;

	return 0;
}

