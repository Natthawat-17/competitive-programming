#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false); cin.tie(0);
    string a; cin >> a;
    int b = 1;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i] == 'A' && b == 1) b = 2;
        else if (a[i] == 'A' && b == 2) b = 1;
        else if (a[i] == 'B' && b == 2) b = 3;
        else if (a[i] == 'B' && b == 3) b = 2;
        else if (a[i] == 'C' && b == 3) b = 1;
        else if (a[i] == 'C' && b == 1) b = 3;
    }
    cout << b;
    return 0;
}
 