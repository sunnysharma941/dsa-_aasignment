#include<iostream>
using namespace std;

int main()
{
    int a,b,c;
    cout<<"enter 1st side of the triangle : ";
    cin>>a;
    cout<<"enter 2nd side of the triangle : ";
    cin>>b;
    cout<<"enter 3rd side of the triangle : ";
    cin>>c;

    if((a == b) && (b == c))
    {
        cout<<"this triangle is equilateral with given side "<<endl;
    }
    else if(((a==b) && (b!=c) )||( (a==c) && (c!=b)) || ((b == c) && (c!= a)))
    {
        cout<<"this triangle is isosceles with given side "<<endl;        
    }
    else if((a!=b) && (b!=c))
    {
        cout<<"this triangle is scalene with given side "<<endl;
    }
    return 0;
}