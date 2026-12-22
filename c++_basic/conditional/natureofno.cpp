/* QS-1 positive , Negative, or Zero
Given an integer, print whether it is positive, negative, or zero
*/  

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number\n";
    cin >> n;

    if( n > 0) {
        cout << n << " is a positive number.";
    }
        else if ( n < 0) {
            cout << n << " is a negative number.";
        }
            else {
                cout << n << " is zero.";
            }
    return 0;
}