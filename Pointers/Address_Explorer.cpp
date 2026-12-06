#include <iostream>
using namespace std;

int main() {

	int age = 19;
	double cgpa = 3.4;
	int year = 2026;

	cout << "Age :" << age << "  " << "Adress :" << &age << "  " << "size :" << sizeof(age) << endl;
	cout << "cgpa :" << cgpa << "  " << "Adress :" << &cgpa << "  " << "size :" << sizeof(cgpa) << endl;
	cout << "Year :" << year << "  " << "Adress :" << &year << "  " << "size :" << sizeof(year) << endl;

	
	return 0; 

}