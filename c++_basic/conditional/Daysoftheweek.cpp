/* Day of the week
Given a number from 1-7, print the corresponding day.
Example: 1 -> Monday , 7 -> Sunday
*/

#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter the number : \n";
    cin >> num;
    switch (num) {
        case 1 : 
            cout << "Monday";
        break;
        case 2 :
        cout << "Tuesday";
        break;
        case 3 :
        cout << "Wednesday";
        break;
        case 4 :
        cout << "Thrusday";
        break;
        case 5 :
        cout << "Friday";
        break;
        case 6 :
        cout << "Saturday";
        break;
        case 7 :
        cout << "Sunday";
        break;
        // default
        default :
        cout << "Invalid";

    }
}