#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;

        vector<int> ans;
        int power = 1;
        while (x > 0) {
            int digit = x % 10;
            if (digit > 0) {
                ans.push_back(digit * power);
            }
            x /= 10;
            power *= 10;
        }

        cout << ans.size() << '\n';
        for (int i =0 ; i < ans.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
    return 0;
}
