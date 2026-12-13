#include<bits/stdc++.h>
using namespace std;
int c;
int main() {
 ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int n;cin>>n;
  int a[1005];
  for (int i = 1; i <= n; i++)
  {
    cin>>a[i];
  }
  for (int i = 1; i <=n; i++)
  {
    if(a[i-1]<a[i] and a[i+1]<a[i])++c;
  }
  cout<<c;
  
  return 0;
}
/*int main() {
    int N;
    cin >> N;

    vector<int> H(N);
    for (int i = 0; i < N; i++) {
        cin >> H[i];
    }

    int count = 0;

    for (int i = 0; i < N; i++) {
        if (i == 0) {
            if (H[i] > H[i + 1]) count++;
        }
        else if (i == N - 1) {
            if (H[i] > H[i - 1]) count++;
        }
        else {
            if (H[i] > H[i - 1] && H[i] > H[i + 1]) count++;
        }
    }

    cout << count << endl;

    return 0;
}*/