#include<iostream>
using namespace std;

int main()
{
    float cp,sp,h,v;
    cout<<"enter cp of the 1 dozen banana : ";
    cin>>cp;
    cout<<"enter sp of the 1 dozen banana : ";
    cin>>sp;

     float cp_1_banana,sp_1_banana;

     cp_1_banana = cp/12;
     sp_1_banana = sp/12;

     float tot_cp_25_ban,tot_sp_25_ban;
     
     tot_cp_25_ban = cp_1_banana * 25;
     tot_sp_25_ban = sp_1_banana * 25;

   if(cp > sp)
   {

     float loss = tot_cp_25_ban - tot_sp_25_ban;
     
     cout<<"there is loss on selling 25 banana : "<< loss;

    }
    else
    {
     float profit = tot_sp_25_ban - tot_cp_25_ban;
     
     cout<<"there is profit on selling 25 banana : "<< profit;
    }

    return 0;
} 