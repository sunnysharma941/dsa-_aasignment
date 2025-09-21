#include<iostream>
using namespace std;

int main()
{
    int ascii ;

    cout<<"enter any character : ";
    cin>>ascii;

    char ch ;
    ch = char(ascii);

    cout<<"the ASCII code of given character is  : "<<ch<<endl;
    return 0;
} 