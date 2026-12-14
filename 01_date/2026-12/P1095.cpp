#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

void solve() {
    int m,s,t;
    cin >> m >> s >> t;
    int f = 0,best = 0;
    for(int i = 1;i <= t;i++) {
        if(m >= 10) {
            m -= 10;
            f += 60;
        } else {
            m += 4;
        }
        best = max(best+17,f);
        if(best >= s) {
            cout << "Yes\n" << i << '\n';
            return;
        }
    }
    cout << "No\n" << best << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}