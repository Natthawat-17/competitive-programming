#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;cin>>n;
    if(n==0 or n>9)cout<<"Error : Out of range";
    else if(n<0)cout<<"Error : Please input positive number";
    else{
        if(n==1)cout<<'I';
        if(n==2)cout<<"II";
        if(n==3)cout<<"III";
        if(n==4)cout<<"IV";
        if(n==5)cout<<'V';
        if(n==6)cout<<"VI";
        if(n==7)cout<<"VII";
        if(n==8)cout<<"VIII";
        if(n==9)cout<<"IX";
    }
    return 0;
}
