#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;cin>>a>>b>>c;
    if(a==b and b==c and c==a)cout<<"all the same";
    else if(a!=b and b!=c and c!=a)cout<<"all different";
    else cout<< "neither";
    return 0;
}
