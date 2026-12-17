// n = 25 , 123 ,7789
//
#include<iostream>
using namespace std;
int reverseNum(int n){
    int revNum = 0;
    while(n != 0){
        int lastDigit = n % 10;
        revNum = revNum * 10 + lastDigit;
        n /= 10;
    }
    return revNum;
}
int main(){
    cout << reverseNum(10400);
    
}
