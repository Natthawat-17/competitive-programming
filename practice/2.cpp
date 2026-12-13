#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int n;cin>>n;
    int min=INT_MAX;
    int max=INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int c;cin>>c;
        if (c<=min)min=c;
        if (c>=max)max=c;
    }
    cout<<min<<endl<<max;
    return 0;
}
