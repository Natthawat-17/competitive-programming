#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;cin>>n;
   n=n-(n%10);
   for (int i = n; i >= 0; i-=10)
   {
    cout<<i<<" ";
   }
   
    return 0;
}
