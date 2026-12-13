#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[42]={};
    int c=0;
    for (int i = 0; i < 10; i++)
    {
        int b;
        cin>>b;
        a[b%42]=1;
    }
    for (int i = 0; i < 42; i++)
    {
        if(a[i]==1)c+=1;
    }
    cout<<c;
    return 0; 
}
