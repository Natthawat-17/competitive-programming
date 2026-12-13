#include<bits/stdc++.h>
using namespace std;
int main()
{
  int a;cin>>a;
  char b;cin>>b;
  int c=((a%10)*10)+(a/10);
  if (b=='+')cout<<a<<" + "<<c<<" = "<<a+c;
  else cout<<a<<" * "<<c<<" = "<<a*c; 
    return 0;
    
}
