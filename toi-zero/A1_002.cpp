#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int a;cin>>a;
    cout<<"10 = "<<a/10<<endl;a%=10;
    cout<<"5 = "<<a/5<<endl;a%=5;
    cout<<"2 = "<<a/2<<endl;a%=2;
    cout<<"1 = "<<a/1;a%=1;
    
    return 0;
}
//#include <iostream>
using namespace std;

int main() {
    int amount;
    cin >> amount;

    int coins[] = {10, 5, 2, 1}; // ชนิดของเหรียญ

    for (int i = 0; i < 4; i++) {
        int count = amount / coins[i];
        amount %= coins[i];
        cout << coins[i] << " = " << count << endl;
    }

    return 0;
}
