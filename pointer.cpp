#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p=&a;

    cout<<a<<endl;
    cout<<p<<endl;   //stores the address of a
    cout<<*p<<endl;  //stores the value of a
    return 0;
}