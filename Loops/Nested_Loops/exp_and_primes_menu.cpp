#include <iostream>
using namespace std;

int main() {

    char choice;

    do {

        cout << "\n1. Compute e^x" << endl;
        cout << "2. Print all primes less than N" << endl;
        cout << "3. Print first N primes" << endl;
        cout << "4. Count primes less than N" << endl;
        cout << "e. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == '1') {
            
    int x =0;
    double power=1;
    double factorial=1;
    double sum =0;

    cout << "Enter x: " ;
    cin >> x ;

    for (int i=0; i<=10; i++) {

        if (i>0) {                       
            power = power * x ;          
            factorial = factorial * i ; 
        }
        sum = sum + (power / factorial) ; 
    }
    cout << "e^" << x << " = " << sum <<  endl;  

        }

        else if (choice == '2') {

            int N;

            cout << "Enter N: ";
            cin >> N;

            for (int num = 2; num < N; num++) {

                int count = 0;

                for (int i = 1; i <= num; i++) {

                    if (num % i == 0)
                        count++;
                }

                if (count == 2)
                    cout << num << " ";
            }

            cout << endl;
        }

        else if (choice == '3') {

            int N;

            cout << "Enter N: ";
            cin >> N;

            int prime_count = 0;
            int number = 2;

            while (prime_count < N) {

                int count = 0;

                for (int i = 1; i <= number; i++) {

                    if (number % i == 0)
                        count++;
                }

                if (count == 2) {

                    cout << number << " ";
                    prime_count++;
                }

                number++;
            }

            cout << endl;
        }

        else if (choice == '4') {

            int N;
            int prime_count = 0;

            cout << "Enter N: ";
            cin >> N;

            for (int num = 2; num < N; num++) {

                int count = 0;

                for (int i = 1; i <= num; i++) {

                    if (num % i == 0)
                        count++;
                }

                if (count == 2)
                    prime_count++;
            }

            cout << "Prime count = "
                 << prime_count << endl;

            if (prime_count % 2 == 0)
                cout << "Count is Even" << endl;
            else
                cout << "Count is Odd" << endl;
        }

    } while (choice != 'e' && choice != 'E');

    return 0;
}