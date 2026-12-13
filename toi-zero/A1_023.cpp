#include <bits/stdc++.h>
using namespace std;

int main() {
    int temp;
    char unit;
    cin >> temp >> unit;

    string state;

    if (unit == 'C' || unit == 'c') {
        if (temp <= 0)
            state = "solid";
        else if (temp >= 100)
            state = "gas";
        else
            state = "liquid";
    } else if (unit == 'F' || unit == 'f') {
        if (temp <= 32)
            state = "solid";
        else if (temp >= 212)
            state = "gas";
        else
            state = "liquid";
    }

    cout << state << endl;

    return 0;
}
