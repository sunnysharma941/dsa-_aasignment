#include <iostream>
using namespace std;

int main() 
{
    int marks;

    cout<<"enter your marks : ";
    cin>>marks;

    if (marks < 33)
    {
        cout<<"yor grade is : F !!"<<endl;
    }
    else if(marks >= 33 && marks < 55)
    {
        cout<<"you ar grade is : D"<<endl;
    }
    else if(marks >= 55 && marks < 70)
    {
        cout<<"your grade is : C"<<endl;
    }
    else if(marks >= 70 && marks < 90)
    {
        cout<<"your grade is : B"<<endl;
    }
    else
    {
        cout<<"your grade is : A"<<endl;   
    }

    return 0;
}