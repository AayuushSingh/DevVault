// num = 25 , 5 ,2 ,0 
#include<iostream>
using namespace std;
int countOdd(int num){
    // if(num == 0) return 0; not neccesary bcz if 0 loop wont work and return zero
    int odd = 0;
    // int lDigit = 0; can be declared inside the while loop
    while(num != 0)
    {
        int lDigit = num % 10 ;
        if(lDigit % 2 != 0) odd++ ;
        num /= 10;
    }
    return odd;
}
int main()
{
    int num=25;
    // int num=2;
    // int num=5;
    // int num=0;
    cout<<countOdd(num);

}