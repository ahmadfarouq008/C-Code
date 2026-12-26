#include <iostream>
using namespace std ;

int calculateTotal(const int* arr, int n) {
	int total = 0;
	for (int i = 0; i < n; i++) {
		 total = total + arr[i];
	}
	return total;
}

void findMinMax(const int* arr, int n, int* minV, int* maxV) {
	
	*maxV = arr[0];
	*minV = arr[0];


	for (int i = 0; i < n; i++) {

		if (arr[i] < *maxV) {
			*maxV = arr[i];
		}
		if (arr[i] < *minV) {
			 *minV = arr[i] ;
		}
	}

}
double calculateAverage(const int* arr, int n) {
	double avg = 0;
	double sum = 0;
	
	return double (sum) / n;
 
	  
}
void applyBonus(int* arr, int n, int bonus) {



	for (int i = 0; i < n; i++) {
		bonus = 5;
		arr[i] = arr[i] + bonus;
	}
}

	int main() {

		int arr[5];
		int n;
		int min;
		int max;
		int bonus = 5;

		for (int i = 0; i < n; i++) {
			cout << "Enter 5 students marks: ";
			cin >> arr[i];
		}

		int ttl = calculateTotal(arr, 5);

		cout << "Total Marks:" << ttl << endl;

		findMinMax(arr, 5, &min, &max);
		cout << "lowest:" << min << endl;
		cout << "heighest:" << max << endl;

		int avgg = calculateAverage(arr, 5);
		cout << "average:" << avgg << endl;

		applyBonus(arr, n, bonus);
		for (int i = 0; i < n; i++) 
		cout << "after bonus:" << arr[i] << endl;
	}