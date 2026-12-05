#include <iostream>
using namespace std;

int main()
{
    char ch;

    cout << "Enter alphabet: ";
    cin >> ch;

    int n;

    if (ch >= 'A' && ch <= 'Z')
    {
        n = ch - 'A' + 1;

        for (int i = n; i >= 1; i--)
        {
            for (char j = 'A'; j < 'A' + i; j++)
                cout << j << " ";

            for (char j = 'A' + i - 2; j >= 'A'; j--)
                cout << j << " ";

            cout << endl;
        }

        for (int i = 2; i <= n; i++)
        {
            for (char j = 'A'; j < 'A' + i; j++)
                cout << j << " ";

            for (char j = 'A' + i - 2; j >= 'A'; j--)
                cout << j << " ";

            cout << endl;
        }
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        n = ch - 'a' + 1;

        for (int i = n; i >= 1; i--)
        {
            for (char j = 'a'; j < 'a' + i; j++)
                cout << j << " ";

            for (char j = 'a' + i - 2; j >= 'a'; j--)
                cout << j << " ";

            cout << endl;
        }

        for (int i = 2; i <= n; i++)
        {
            for (char j = 'a'; j < 'a' + i; j++)
                cout << j << " ";

            for (char j = 'a' + i - 2; j >= 'a'; j--)
                cout << j << " ";

            cout << endl;
        }
    }

    return 0;
}