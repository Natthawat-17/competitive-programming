#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int a,b;cin>>a>>b;
    if(a<=2)cout<<"winter";
    else if(a==3 && b<21)cout<<"winter";
    else if(a==3 && b>=21)cout<<"spring";
    else if(a<=5)cout<<"spring";
    else if(a==6 and b<21)cout<<"spring";
    else if(a==3 and b>=21)cout<<"summer";
    else if(a<=8)cout<<"summer";
    else if(a==9 and b<21)cout<<"summer";
    else if(a==9 and b>=21)cout<<"fall";
    else if(a<=11)cout<<"fall";
    else if(a==12 and b<21)cout<<"fall";
    else if(a==12 and b>=21)cout<<"winter";
    return 0;
    
}
