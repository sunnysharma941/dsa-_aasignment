#include<iostream>
using namespace std;

int main()
{

    int rows , columns;
    // cout<<"enter no. of rows : ";
    // cin>>rows;
    // cout<<"enter no. of columns : ";
    // cin>>columns;

     for(int i = 1 ; i <= 7;i++)
     {
        for(int j = 1 ; j<= 7; j++)
        { 
            
            if(i == 4)
            {
                cout<<"* ";
            }
            else if(i == 1)
            {
                if(j == 2 || j == 3)
                {
                    cout<<"  ";
                }
                else
                {
                    cout<<"* ";
                }
            }
            else if(i == 7)
            {
                if(j == 5 || j == 6)
                {
                    cout<<"  ";
                }
                else
                {
                    cout<<"* ";
                }
            }
            else if(i == 2 || i == 3)
            {
                if(j == 1 || j == 4)
                {
                    cout<<"* ";
                }
                else
                {
                    cout<<"  ";
                }
            }
            else if(i == 5 || i == 6)
            {
                if (j == 4 || j == 7)
                {
                    cout<<"* ";
                }
                else 
                {
                    cout<<"  ";
                }
            }

        }
        cout<<endl;
     }

     
    return 0;
}