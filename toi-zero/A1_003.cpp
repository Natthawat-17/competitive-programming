#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int m=INT_MIN;
    for (int i = 0; i < 3; i++)
    {
        int a;cin>>a;
        if (a>m)m=a;
        
    }
    cout<<m;
    return 0;
    
}
