/* Simple Calculator
Given two numbers and an operator (+,-,*,/), perform the operation using switch.
*/

#include<iostream>
using namespace std;
int main()
{
    int a , b;
    cout << "Enter the two numbers (a,b) \n";
    cin >> a >> b;

    char oper;
    cout << "Enter the Operator : \n";
    cin >> oper;

    switch(oper) {
        case '+' :
        cout << "Sum = " << (a + b);
        break;
        case '-' :
        cout << "Sub = " << (a - b);
        break;
        case '*' :
        cout << "Mul = " << (a * b);
        break;
        case '/' :
        cout << "Div = " << (a / b);
        break;
        default :
        cout << "Invalid Opearator";
    }
}