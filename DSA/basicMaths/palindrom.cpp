// if rev of a num is equal to original number n = 121 , 123
//
#include<iostream>
using namespace std;
bool palindrom(int n){
    if (n < 0) return 0;
    int orignalNum = n;
    int revNum = 0;
    while(n != 0) {
        int lDigit  = n % 10;
        revNum = revNum * 10 + lDigit;
        n /= 10;
    }

    if( orignalNum ==  revNum) return 1;
    else return 0 ;
}
int main(){
cout<<palindrom(0);
}