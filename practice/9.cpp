#include<bits/stdc++.h>
using namespace std;
int a[3];
string b;
int main()
{
    for (int i = 0; i < 3; i++) cin>>a[i];
    sort(a,a+3);
    cin>>b;
    for (int i = 0; i < 3; i++)cout<<a[b[i]-'A']<<" ";
    return 0;
}
