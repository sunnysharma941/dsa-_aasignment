#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"enter 1st number : ";
    cin>>a;
    cout<<"enter 2nd number : ";
    cin>>b;
    
    if(b == 0 )
    {
       cout<<"number is not divisible by 0 "<<endl;
    }
    else if(a%b == 0)
    {
        cout<<"1st number is competly divisible by 2nd number "<<endl;
    }
    else
    {
        cout<<"1st number is not competly divisible by 2nd number "<<endl;
    }

    
    return 0;
}