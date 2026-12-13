#include<bits/stdc++.h>
using namespace std;
int main()
{
   string c;cin>>c;
   int n=0;
   for (char &a:c)
   {
    if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u')n++;
   }
   cout<<n;

    return 0;
}
