#include<iostream>
using namespace std;

class Student
{
    public:
    int rollno;
};

int main()
{
    Student s[3];
    s[0].rollno=101;
    s[1].rollno=102;
    s[2].rollno=103;

    cout<<s[0].rollno<<endl;
    cout<<s[1].rollno<<endl;
    cout<<s[2].rollno;

    return 0;
}