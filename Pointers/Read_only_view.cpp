#include <iostream>
using namespace std;

int main() {

	int marks = 72;
	int bonus = 5;

	const int* view = &marks;

	cout << "Marks through view: " << *view << endl;
	marks = marks + 10;
	cout << "After marks changes: " << *view << endl;

	view = &bonus;
	
	cout << "View now shows bonus:" << *view << endl;

	return 0;
}