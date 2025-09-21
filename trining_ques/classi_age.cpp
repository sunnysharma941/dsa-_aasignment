#include <iostream>
using namespace std;

int main() 
{
    int age;

    cout<<"enter your age : ";
    cin>>age;

    if (age < 13)
    {
        cout<<"you are a child !!"<<endl;
    }
    else if(age >= 13 && age < 20)
    {
        cout<<"you are a teenager !!"<<endl;
    }
    else if(age >= 20 && age < 50)
    {
        cout<<"you are an adult !!"<<endl;
    }
    else
    {
        cout<<"you are a senior !!"<<endl;   
    }

    return 0;
}