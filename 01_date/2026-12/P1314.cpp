// 二分答案 + 前缀和
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int w[maxn];
int v[maxn];
int n,m;
ll s;
int l[maxn],r[maxn];

ll cnt[maxn],sum[maxn];
ll ans;

ll check(int W) {
    cnt[0] = sum[0] = 0;
    for(int i = 1;i <= n;i++) {
        cnt[i] = cnt[i-1] + (w[i] >= W);
        sum[i] = sum[i-1] + (w[i] >= W ? v[i] : 0);
    }
    ll y = 0;
    for(int i = 1;i <= m;i++) {
        ll num = cnt[r[i]] - cnt[l[i]-1];
        ll val = sum[r[i]] - sum[l[i]-1];

        y += num * val;
    }
    ans = min(ans,abs(s - y));
    return y;
}

void solve() {
    cin >> n >> m >> s;
    ans = s;
    int maxw = 0;
    for(int i = 1;i <= n;i++) {
        cin >> w[i] >> v[i];
        maxw = max(maxw,w[i]);
    }
    for(int i = 1;i <= m;i++) {
        cin >> l[i] >> r[i];
    }
    int L = 1,R = maxw;
    while(L <= R) {
        int mid = L + (R - L) / 2;
        ll y = check(mid);
        if(y > s) {
            L = mid + 1;
        } else {
            R = mid - 1;
        }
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