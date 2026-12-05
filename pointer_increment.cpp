#include<iostream>
using namespace std;
int main()
{
    int arr[3]={10,20,30};
    int *p=arr;

    cout<<"Before increment = "<<*p<<endl;
    p++;
    cout<<"After increment = "<<*p;

    return 0;
}