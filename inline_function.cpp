#include<iostream>
using namespace std;
inline int add(int a,int b)
{
    return a+b;
}

int main()
{
    int result;

    result=add(10,20);
    cout<<"Addition = "<<result;
    return 0;
}