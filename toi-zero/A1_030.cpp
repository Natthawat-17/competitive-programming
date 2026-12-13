#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum=0;cin>>n;
    if(n==1){
        int n1,n2;cin>>n1>>n2;
        if(n1>n2)cout<<n1;
        else cout<<n2;
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        int n1,n2;cin>>n1>>n2;
        if(n1>n2){cout <<n1;sum+=n1;}
        else {cout<<n2;sum+=n2;}
        if(i<n)cout<<" + ";
    }
   
    cout<<" = "<<sum;
    return 0;
}
