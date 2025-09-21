#include<iostream>
using namespace std;

int main()
{
    float temp,choice;
    
    cout<<"PRESS '1' FOR CELSIUS TO FAHRENHEIT "<<endl;
    cout<<"PRESS '2' FOR FAHRENHEIT TO CELSIUS "<<endl;
    cout<<"ENTER YOU CHOICE : ";
    cin>>choice;

    if(choice == 1)
    {
       cout<<"enter temprature in °celsius : ";
       cin>>temp;
       
       float f = ((9*temp)/5)+32;
       
       cout<<"the required temprature in °F is : "<<f<<"°F"<<endl;
    }
    else if(choice == 2)
    {
        cout<<"enter temprature in °F : ";
       cin>>temp;
       
       float c = ((temp-32)*5/9);
       
       cout<<"the required temprature in °C is : "<<c<<"°C"<<endl;
    }
    else
    {
        cout<<"INVALID INPUT !!"<<endl;
    }

    
    return 0;
}