#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
   int a,b,c;cin>>a>>b>>c;int s=a+b+c;
   if (s<50)cout<<"fail";
   else if (a<5)cout<<"fail";
   else if (b<20)cout<<"fail";
   else if (c<25)cout<<"fail";
   else
   {
    cout<<"pass";
   }
   
    return 0;
    
}
