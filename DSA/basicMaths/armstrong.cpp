#include<iostream>
using namespace std;
bool armstrong(int n) {
    // validation
    if(n < 0) return false;

    int originalNum = n;
    int temp = n;
    int digits = 0;

    // counting the digits
    do{
        digits++;
        temp /= 10;
    } while(temp > 0);

    // calculating armstrong sum 
    int sum = 0;
    temp = n;
    do{
        int digit = temp % 10;
        int power = 1;
        for(int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }while(temp > 0);

    // checking 
    if( originalNum == sum ) return true;
    else return false;
}
int main() {
    int n = 5;
    cout<<armstrong(n);
    
}