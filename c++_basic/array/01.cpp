#include<iostream>
using namespace std;
int main()
{
    int arr[10]={5,4,3};
    cout<<arr[3];// if we try to access like this we get 0
    cout<<arr[11];// we get the garbage value // it is the value at random memorry location
    
}