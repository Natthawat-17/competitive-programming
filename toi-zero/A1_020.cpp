#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;cin>>a>>b>>c;
    if(a<b and b<c)cout<<"increasing";
    else if(a>b and b>c)cout<<"decreasing";
    else cout<< "neither";
    return 0;
}
