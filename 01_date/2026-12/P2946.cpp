// 背包dp
// 下标存余数

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e8;
int dp[1005];
int n,f;
int old[1005];

void solve() {
    cin >> n >> f;
    dp[0] = 1;

    for(int i = 1;i <= n;i++) {
        int w;
        cin >> w;

        copy(dp,dp+f,old);

        for(int r = 0;r < f;r++) {
            int nr = (r + w) % f;
            dp[nr] = (dp[nr] + old[r]) % mod;
        }
    }
    cout << (dp[0] - 1 + mod) % mod << '\n';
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