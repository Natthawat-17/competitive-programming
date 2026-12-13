#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum=1;cin>>n;

    for (int i = n; i >= 2; i--)
    {
      sum*=i;
    }
    cout<<sum;
    return 0;
}
