/*
 * Name       : Hafiz Ahmad Farooq
 * Reg No     : L1S26BSCS0035
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main()
{
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree needs the addresses of x, y and z.
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    int* top;

    // FIX 2: top must point to z before dereferencing it.
    top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b)
{
    // FIX 3: Swap the original values, not the pointer addresses.
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c)
{
    // FIX 4: Compare the scores instead of their addresses.
    if (*a > *b) swapPtr(a, b);

    if (*b > *c) swapPtr(b, c);

    // FIX 5: a and b already contain addresses.
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c)
{
    // FIX 6: const pointers cannot modify the values, so return the sum.
    return *a + *b + *c;
}