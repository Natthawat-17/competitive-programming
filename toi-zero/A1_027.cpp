#include<bits/stdc++.h>
using namespace std;
int main()
{
    string t;cin>>t;

    for (int i = t.size()-1; i >= 0; i--)
    {
        cout<<(char)tolower(t[i]);
    }
    
    return 0;
}
