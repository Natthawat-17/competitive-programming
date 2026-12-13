#include<bits/stdc++.h>
using namespace std;
int main()
{
    int y,t;cin>>y>>t;
    if (y<=1990)
    {
        if(t<=1500)cout<<1250;
        else if(t>2000)cout<<2000;
        else cout<<1400;
    }
    else if (y>=2000)
    {
        if(t<=1500)cout<<1000;
        else if(t>2000)cout<<1500;
        else cout<<1200;
    }
     else
    {
        if(t<=1500)cout<<1100;
        else if(t>2000)cout<<1700;
        else cout<<1300;
    }
    return 0;
}
