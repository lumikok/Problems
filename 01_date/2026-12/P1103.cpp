// dp,жизі

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
pair<int,int> a[maxn];
int dp[maxn][maxn];

void solve() {
    int n,k;
    cin >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].first >> a[i].second;
    }
    sort(a+1,a+n+1);
    int keep = n-k;
    for (int i = 1; i <= n; i++) {
        fill(dp[i]+1, dp[i]+keep+1, INF);
        dp[i][1] = 0;
        for (int j = 2; j <= min(i,keep); j++) {
            for (int p = j-1; p < i; p++) {
                dp[i][j] = min(dp[i][j], dp[p][j-1] + abs(a[i].second - a[p].second));
            }
        }
    }
    int ans = INF;
    for(int i = n;i >= n-k;i--) {
        ans = min(ans,dp[i][n-k]);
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