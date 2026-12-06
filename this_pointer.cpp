#include<iostream>
using namespace std;

class Student
{
    public:
    int marks;

    void setmarks(int marks)
    {
        this->marks=marks;
    }
};
int main()
{
    Student s;
    s.setmarks(90);
    cout<<s.marks;
    return 0;
}