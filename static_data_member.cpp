#include<iostream>
using namespace std;
class Student
{
    public:
    static int marks;
};

int Student::marks=30;
int main()
{
    Student s1,s2;
    cout<<s1.marks<<endl;
    cout<<s2.marks;
    return 0;
}