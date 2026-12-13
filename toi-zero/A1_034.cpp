#include<bits/stdc++.h>
using namespace std;
int main()
{
   int count,min=INT_MAX;cin>>count;
   for (int i = 0; i < count; i++)
   {
    int x;cin>>x;
    if(x<min)min=x;
   }
    cout<<min;
    return 0;
}
