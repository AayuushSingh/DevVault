// wap to read a set of numbers from the keyboard and to find out the largest number in the given array

#include<iostream>
using namespace std;
int main()
{
    int arr[10];
    cout<<"Enter the elements";
    for(int i = 0; i < 10; i++)
    {
        cin>>arr[i];
    }

    // finding largest
    int lar = arr[0];

    for(int i = 1; i < 10; i++)
    {
        if(arr[i] >= lar)
        {
            lar = arr[i];
        }
    }

    //printing whole array
    cout << "Array is :->";

    for(int i = 0; i < 10; i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<"\n Largest element is :-> "<< lar;

}