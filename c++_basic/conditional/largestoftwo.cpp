/* Largest of two numbers
Given two integers, print the largest one. If equal, print Equal
*/

#include<iostream>
using namespace std;
int main()
{
    int a , b;
    cout << "Enter a : b \n";
    cin >> a >> b;

    if( a > b) {
        cout << a << " is greater than " << b;
    }
    else if ( a < b ) {
        cout << b << " is greater than " << a;
    }
    else {
        cout << a << " and " << b << " are equal.";
    }
}