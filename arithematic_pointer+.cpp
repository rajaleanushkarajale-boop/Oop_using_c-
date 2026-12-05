#include<iostream>
using namespace std;
int main()
{
    int arr[5]={10,20,30,40,50};
    int *p=arr;

    cout<<"Before increment = "<<*p<<endl;
    p=p+2;
    cout<<"After increment = "<<*p;
    return 0;
}