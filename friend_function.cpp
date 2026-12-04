#include<iostream>
using namespace std;

class B;
class A
{
    private:
    int x=10;

    public:
    friend void display(A a,B b);
};

class B
{
    private:
    int y=20;

    public:
    friend void display(A a,B b);
};

void display(A a,B b)
{
    cout<<"Value of x = "<<a.x<<endl;
    cout<<"Value of y = "<<b.y;
}

int main()
{
    A obj1;
    B obj2;

    display(obj1,obj2);
    return 0;
}

