#include <iostream>
using namespace std;

void swapPtr(int* a, int* b) {

	int t = 0;

	t = *a;
	*a = *b;
	*b = t;
}

int main() {
	int   x , y ;

	cout << "Enter x and y :";
	cin >> x >> y;

	int* a = &x;
	int* b = &y;

   swapPtr(&x, &y);

	cout << "After swap: x = " << x << " , y = " << y << endl;

}