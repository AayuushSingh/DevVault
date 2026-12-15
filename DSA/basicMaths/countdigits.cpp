// int n = 7789

#include<iostream>
using namespace std;
int countDigits(int num) {
    if(num==0) return 1;
    int count =0;
    while(num!=0){
        num/=10;
        count++;
    }
    return count;

}
int main()
{
    int n = 7789;
    // int n = -7789;
    // int n = 0;
    cout<<countDigits(n);
}
