#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
ll sum;
int n,m;
int a[maxn];
bool dp[maxn];
bool del[maxn];
ll ans;

ll calc() {
    fill(dp+1,dp+sum+1,false);
    dp[0] = true;
    for(int i = 1;i <= n;i++) {
        if(del[i]) continue;
        for(int s = sum;s >= a[i];s--) {
            dp[s] |= dp[s - a[i]];
        }
    }
    ll cnt = 0;
    for(int s = 1;s <= sum;s++) {
        if(dp[s]) cnt++;
    }
    return cnt;
}

void dfs(int s,int cnt) {
    if(cnt == m) {
        ans = max(ans,calc());
        return;
    }
    for(int i = s;i <= n;i++) {
        del[i] = true;
        dfs(i+1,cnt+1);
        del[i] = false;
    }
}

void solve() {
    cin >> n >> m;
    sum = 0;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
        sum += a[i];
    }
    dfs(1,0);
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