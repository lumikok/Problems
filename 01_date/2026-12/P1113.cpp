// Õº…œdp
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int dp[maxn];

void solve() {
    int n;
    cin >> n;
    int ans = 0;
    for(int i = 1;i <= n;i++) {
        int id,t;
        cin >> id >> t;
        int x;
        int mx = 0;
        while(cin >> x && x != 0) {
            mx = max(mx,dp[x]);
        }
        dp[id] = mx + t;
        ans = max(ans,dp[id]);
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