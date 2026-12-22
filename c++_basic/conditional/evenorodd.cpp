/*  Even or Odd
Given an integer, determine whether it is even or odd.
*/

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the Number \n";
    cin >> n;

    // ternary operator 
    cout << n << " is " << ((n % 2 == 0) ? "Even" : "Odd"); 

    // if else 
    if ( n % 2 == 0 ) cout << "Even number.";
    else cout << "Odd number.";
}