#include<bits/stdc++.h>
using namespace std;
int main()
{
    int sum=0;
    int i;
    do
    {
     cin>>i;
     if(i==1)sum+=100;    
     if(i==2)sum+=120;    
     if(i==3)sum+=200;    
     if(i==4)sum+=60;    
    } while (i!=5);
    cout<<"Bye Bye"<<endl<<"Total Calories: "<<sum;
    return 0;
}
