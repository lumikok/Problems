#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int dp[maxn][maxn];
int d[maxn];
int c[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 0;i <= m;i++) {
        fill(dp[i],dp[i]+n+1,INF);
        dp[i][0] = 0;
    }
    for(int i = 1;i <= n;i++) {
        cin >> d[i];
    }
    for(int i = 1;i <= m;i++) {
        cin >> c[i];
    }
    for(int i = 1;i <= m;i++) {
        for(int j = 1;j <= min(i,n);j++) {
            dp[i][j] = min(dp[i-1][j],dp[i-1][j-1] + d[j] * c[i]);
        }
    }
    cout << dp[m][n] << '\n';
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