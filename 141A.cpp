#include <bits/stdc++.h>
using namespace std;

int main() {
    string guest, host, pile;
    cin >> guest >> host >> pile;

    string combined = guest + host;
    sort(combined.begin(), combined.end());
    sort(pile.begin(), pile.end());

    cout << (combined == pile ? "YES" : "NO") << '\n';
    return 0;
}
