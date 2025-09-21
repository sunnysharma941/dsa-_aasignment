#include<iostream>
using namespace std;

int main()
{

    int n ;
    cout<<"enter no. of rows : ";
    cin>>n;
     

     for(int i = 1 ; i <= n;i++)
     {
       for(int j = 1 ; j <= n-(2*i-1); j++)
       {
         cout<<" ";
       }
       for(int k = 1;k <= i ; k++)
       {
        cout<<"* ";
       }
        
       cout<<endl;
     }

    //   for(int i = 1 ; i <= n;i++)
    //  {
    //    for(int j = 1 ; j <= i; j++)
    //    {
    //      cout<<" ";
    //    }
    //    for(int k = 1;k <= n-i ; k++)
    //    {
    //     cout<<"* ";
    //    }
        
    //    cout<<endl;
    //  }
        

     
    return 0;
}