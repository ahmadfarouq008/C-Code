#include <iostream>
using namespace std;

void splitTime(int totalS, int* h, int* m, int* s) /* fills h, m, s from a number of seconds.*/ {

	*h = totalS / 3600;
	int remaining = totalS % 3600;
	*m = remaining / 60;
	*s = remaining % 60;

}
void sortTwo(int* a, int* b)  /*makes *a the smaller and *b the larger.*/ {
	if (*a > *b) {

		int t = *a;
		*a = *b;
		*b = t;
	}
	
}
void printTime(const int* h, const int* m, const int* s)/*  prints  1 h 1 m 5 s. const becasue this function must not change the values of h,m,s.  */  {

	cout << *h << " h " << *m << " m " << *s << " s " << endl;

}


int main() {
	int h,m,s;
	int x = 9;
	int y = 4;

	int* a = &x;
	int* b = &y;

	int totalS = 0;

	cout << "Enter seconds: "; 
   cin >> totalS;

	cout << "Before Swap : " << x << " " << y << endl;

	splitTime(totalS, &h, &m, &s);
	
	printTime(&h, &m, &s);
	
	sortTwo(&x, &y);

	cout << " Swapped in ascending order : " << x << " " << y;

	return 0;
}
