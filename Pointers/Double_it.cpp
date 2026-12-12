#include <iostream>
using namespace std ;

void doubleIt(int* p) {

	*p = *p * 2 ;
}

int main() {
	int  x = 0;
	int *p = &x;

	cout << "Enter a number:";
	cin >> x;

	doubleIt(&x);

	cout << "After one call: " << x << endl;

	doubleIt(&x);

	cout << "After two calls: " << x << endl;

	return 0;
}
