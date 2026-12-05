#include<iostream>
using namespace std;
int main()
{
    int arr[5]={10,20,30,40,50};
    int *ptr=&arr[4];

    cout<<"Before decrement = "<<*ptr<<endl;
    ptr=ptr-2;
    cout<<"After decrement = "<<*ptr<<endl;
    return 0;
}