#include<bits/stdc++.h>
using namespace std;
int main() {
    string input;
    cin >> input;
    string rank, suit;
    if (isdigit(input[0])) {
        if (input[0] == '1' && input[1] == '0') {
            rank = "10";
            suit = input.substr(2);
        } else {
            rank = input.substr(0, 1);
            suit = input.substr(1);
        }
    } else {
        char r = toupper(input[0]);
        if (r == 'A') rank = "ace";
        else if (r == 'J') rank = "jack";
        else if (r == 'Q') rank = "queen";
        else if (r == 'K') rank = "king";
        suit = input.substr(1);
    }
    char s = toupper(suit[0]);
    string suit_name;
    if (s == 'D') suit_name = "diamonds";
    else if (s == 'H') suit_name = "hearts";
    else if (s == 'S') suit_name = "spades";
    else if (s == 'C') suit_name = "clubs";

    cout << rank << " of " << suit_name << endl;

    return 0;
}