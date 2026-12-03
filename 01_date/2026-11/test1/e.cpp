#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

void solve() {
    ll n,m;
    cin >> n >> m;
    if(m < n) {
        cout << 0 << '\n';
        return;
    }
    ll d = m - n;
    ll ans = 0;
    for(ll z = 0;z <= min(n,d/2);z++) {
        ll y = d - 2 * z;
        ll x = n - y - z;
        if(x >= 0) ans++;
    }
    cout << ans << '\n';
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