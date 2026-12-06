#include <iostream>
using namespace std;

int main() {
   int x = 3, y = 7, z = 10;
   int* p = &x;
   int* q = &y;
   *p = *p + *q;      // A
   q = &z;            // B
   *q = *p * 2;       // C
   p = q;             // D
   *p = *p - y;       // E
   cout << x << " " << y << " " << z << " " << *p << " " << *q << endl;
   return 0;
}

// Dry Run Table :

// After line  | x |	y |	z | p points to	| q points to
// Start	        3   7   10	     X	           Y
// A	            10	7	10	     x	           Y 
// B	            10	7	10       x	           z
// C	            10	7	20	     x	           z
// D	            10	7	20	     z	           Z
// E	            10	7	13	     z	           z
