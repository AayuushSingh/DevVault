/* Divisible by 3 and 5
Print :
- Both if divisible by both 3 and 5
- Three if only divisible by 3
- five if only divisible by 5
- None otherwise
*/

#include<iostream>
using namespace std;
int main()
{
    int a;
    cout << " Enter the Value (a) : \n";
    cin >> a;
    
    if (a % 3 == 0 && a % 5 == 0) {
        cout << "Both";
    }
    else {
        if (a % 3 == 0) {
            cout << "Three.";
        }
        else if (a % 5 == 0) {
            cout << "Five.";
        }
        else {
            cout << "None.";
        }
    }
}