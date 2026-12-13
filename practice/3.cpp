#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    int m,n; cin>>m>>n;
    int a[110][110],b[110][110];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cin>>a[i][j]; 
        }
        
    }
     for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cin>>b[i][j]; 
        }
        
    }
     for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cout<<a[i][j]+b[i][j]<<" "; 
        }
        cout<<endl;
    }
    return 0;
}
