#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    if (n < 4) cout << "-1
";
    else {
        cout << "4 3 2 1";
        for (int i = 5; i <= n; i++) cout << ' ' << i;
        cout << '
';
    }
}
 
signed main() {
    cin.tie(0)->sync_with_stdio(0);
    int t = 1;
    cin >> t;
    while (t--) solve();
}