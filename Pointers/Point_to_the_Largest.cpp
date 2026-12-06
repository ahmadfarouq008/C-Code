#include <iostream>
using namespace std;

int main() {
	int a, b, c;

	cout << "Enter three numbers :" << endl;;
	cin >> a >> b >> c;

	int* big = &a;
	int* small = &a;

	if (b > *big) {
		big = &b;
	}
	if (c > *big) {
		big = &c;
	}

	if (b < *small) {
		small = &b;
	}
	if (c < *small) {
		small = &c;
	}

	cout << "lARGEST:" << *big << "(in "; 

	if (big == &a) {
		cout << " a)";
	}
	else if (big == &b) {
		cout << " b)";
	}
	else if (big == &c) {
		cout << " c)";
	}
	cout << endl;

	cout << "SMALLEST:" << *small << "(in ";

	if (small == &a) {
		cout << " a)";
	}
	else if (small == &b) {
		cout << " b)";
	}
	else if (small == &c) {
		cout << " c)";
	}

	cout << endl;

	int t = 0;

	t = *big;
	*big = *small;
	*small = t;

	
	cout << "After swapping through the pointers : " << "a=" << a << "b=" << b << "c=" << c << endl;

	return 0;
}