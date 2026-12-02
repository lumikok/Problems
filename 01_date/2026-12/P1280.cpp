// 线性dp
// dp[i]为从i到n最大休息时间

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int dp[maxn];

vector<int> a[maxn];

void solve() {
    int n,k;
    cin >> n >> k;
    for(int i = 1;i <= k;i++) {
        int p,t;
        cin >> p >> t;
        a[p].push_back(t);
    }
    for(int i = n;i >= 1;i--) {
        if(a[i].size() == 0) {
            dp[i] = dp[i+1] + 1;
        } else {
            int mx = 0;
            for(int v : a[i]) {
                mx = max(mx,dp[v+i]);
            }
            dp[i] = mx;
        }
    }
    cout << dp[1] << '\n';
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