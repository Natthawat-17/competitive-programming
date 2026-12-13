#include <bits/stdc++.h>
using namespace std;
int n;
int a[305];
int c;
int main()
{
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int x;cin>>x;
        a[x]++;
        c=max(c,a[x]);
    }
    cout<<c;
    return 0;
}
