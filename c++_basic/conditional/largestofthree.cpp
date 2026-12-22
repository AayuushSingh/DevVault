/* Largest if Three Number
Given three intgers, print the largest.
*/

// improve this code ( if two numbers are equal and try using nested if else)
#include<iostream>
using namespace std;
int main()
{
    int a , b , c;
    cout << "Enter a : b : c \n";
    cin >> a >> b >> c;

    if ( a > b && a > c ) {
        cout << a << " is greater among the three.";
    }
    else if ( b > a && b > c ) {
        cout << b << " is greater among the three.";
    }
    else if ( c > a && c > b ) {
        cout << c << " is greater among the three.";
    }
    else {
        cout << "all the numbers are equal.";
    }
}