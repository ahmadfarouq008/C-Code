#include <iostream>
using namespace std ;

int main () {
    
int age ;
double cgpa ;
char grade ;

int *pAge = &age;
double *pCgpa = &cgpa ;
char *pGrade = &grade ;

cout << "Enter age, CGPA and grade :" ;

cin >> *pAge >> *pCgpa >> *pGrade ;


cout << "--- Student Card ---" << endl;

    *pAge = *pAge + 1 ;
    cout << "Age next year: " << *pAge << endl;

if (*pCgpa > 4.0) {
    *pCgpa = 4.0 ;
}
cout <<  "Cgpa : " << *pCgpa << endl;

if ( *pGrade >= 'A' && *pGrade <= 'Z' ){
    *pGrade = *pGrade - 32 ;
}

cout <<  "Grade : " << *pGrade << endl;

return 0 ;

}