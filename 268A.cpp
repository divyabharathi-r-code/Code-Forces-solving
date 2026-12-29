#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int home[30], guest[30];
    for (int i = 0; i < n; i++) {
        cin >> home[i] >> guest[i];
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (home[i] == guest[j]) {
                ans++;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}
