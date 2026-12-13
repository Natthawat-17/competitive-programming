#include <bits/stdc++.h>
using namespace std;

string repeat_to_match(string shorter, int target_len) {
    int i = 0;
    while ((int)shorter.size() < target_len) {
        shorter += shorter[i++];
    }
    return shorter;
}

bool is_love_char(char c) {
    c = tolower(c);
    return c == 'l' || c == 'o' || c == 'v' || c == 'e';
}

int main() {
    string a, b;
    cin >> a >> b;

    if (a.size() < b.size())
        a = repeat_to_match(a, b.size());
    else if (b.size() < a.size())
        b = repeat_to_match(b, a.size());

    string yantra = "";
    for (int i = 0; i < a.size(); ++i) {
        if (is_love_char(a[i]) || is_love_char(b[i]))
            yantra += 'w';
        else
            yantra += '$';
    }

    int w_count = count(yantra.begin(), yantra.end(), 'w');

    if (w_count % 2 == 1) {
        // หาค่า w ที่ติดกันมากที่สุด
        int max_streak = 0, cur = 0;
        for (char c : yantra) {
            if (c == 'w') cur++;
            else cur = 0;
            max_streak = max(max_streak, cur);
        }
        cout << yantra << max_streak << endl;
    } else {
        // ตรวจว่ามี "ww" หรือไม่
        bool has_pair = false;
        for (int i = 1; i < yantra.size(); ++i) {
            if (yantra[i] == 'w' && yantra[i - 1] == 'w') {
                has_pair = true;
                break;
            }
        }
        if (has_pair)
            cout << yantra << endl;
        else
            cout << yantra << "#" << endl;
    }

    return 0;
}
