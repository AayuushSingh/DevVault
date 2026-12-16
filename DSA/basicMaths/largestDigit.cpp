#include<iostream>
using namespace std;
int largestDigit(int n) {
    int larDigit=0;
    while(n != 0) {
        int lastDigit = n%10;
        if(lastDigit >= larDigit) {
            larDigit = lastDigit;
        }
        n /= 10;
    }
    return larDigit;
}
int main()
{
    cout<<largestDigit(25);
}