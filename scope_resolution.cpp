#include<iostream>
using namespace std;
int a=10;  //global variable

int main()
{
    int a=20;  //local variable

    cout<<"The local variable is = "<<a<<endl;
    cout<<"The global variable is = "<<::a;

    return 0;
}