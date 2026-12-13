#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    string A;cin>>A;
    int b=3;
    int c=1;
    for (int i = 1; i <=5 ; i++)
    {
        for (int j = 1; j <= 5+(4*(A.size()-1)); j++)
        {
            if (j==b and (i==1 or i==5))
            {
                if (c%3==0)
                {
                    cout<<"*";
                    c+=1;
                }
                else {cout<<'#';
                    c+=1;
                } 
                b+=4;
            }
            else cout<<".";
        }
        b=3;
        cout<<endl;
    }
    
    return 0;
}
