#include <iostream>
using namespace std;

int main()
{
    int n=0;

    cout << "Enter number: ";
    cin >> n;

    for (int num = 2; num < n; num++)
    {
        int temp = num;
        int digits = 0;

        while (temp > 0)
        {
            digits++;
            temp /= 10;
        }

        int power = 1;

        for (int i = 1; i < digits; i++)
        {
            power *= 10;
        }

        int rotation = num;
        int circularPrime = 1;

        for (int i = 0; i < digits; i++)
        {
            int prime = 1;

            if (rotation < 2)
                prime = 0;

            for (int j = 2; j * j <= rotation; j++)
            {
                if (rotation % j == 0)
                {
                    prime = 0;
                    break;
                }
            }

            if (!prime)
            {
                circularPrime = 0;
                break;
            }

            int lastDigit = rotation % 10;
            rotation = lastDigit * power + rotation / 10;
        }

        if (circularPrime)
        {
            cout << num << " ";
        }
    }

    return 0;
}