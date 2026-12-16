#include<iostream>
using namespace std;
int factorial(int n) {
    int factorial=1;
    while(n > 1) {
        factorial *= n;
        n--;
    }
    return factorial;
}
int main()
{

}