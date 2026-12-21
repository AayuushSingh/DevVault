// wap to read a set of integers from the standard input device and to sort them in ascending order 

#include<iostream>
using namespace std;
int main()
{
    const int  n = 10;
    int arr[n];
    cout << "enter the elements : ";
    for( int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // sorting 

    for( int i = 0; i < n-1; i++)
    {
        for( int j = i + 1; j < n; j++)
        {
            if( arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    cout << "Sorted array : ";
        for( int i = 0; i < n; i++)
    {
        cout <<  arr[i] <<" ";
    }
}