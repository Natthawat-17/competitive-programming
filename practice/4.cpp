#include<bits/stdc++.h>
using namespace std;

int main() {
   string a;cin>>a;
   bool cs=0;
   bool cb=0;
   for (char i : a)
   {
    if (isupper(i))cb=1;
    if (islower(i))cs=1;
    if(cs && cb){cout<<"Mix";return 0;}
   }
   if(cs)cout<<"All Small Letter";
   if(cb)cout<<"All Capital Letter";
  return 0;

}
