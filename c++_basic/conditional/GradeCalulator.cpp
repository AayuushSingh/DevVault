/*Grade Calculator
Given marks:
- 90-100 -> A
- 75-89 -> B
- 60-74 -> C
- 40-59 -> D
- Below 40 -> F
*/

#include<iostream>
using namespace std;
int main()
{
    int marks;
    cout << "Enter the marks : \n";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid Marks!";
    }
    else if(marks >= 90) cout << "A";
    else if (marks >= 75) cout << "B";
    else if (marks >= 60) cout << "C";
    else if (marks >= 40) cout << "D";
    else cout << "F";
}