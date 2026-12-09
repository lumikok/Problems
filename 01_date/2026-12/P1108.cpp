// dp
// 最长下降子序列+最优方案计数

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n;
ll a[maxn];
int best[maxn];
ll cnt[maxn];

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
        best[i] = 1;
        cnt[i] = 1;
    }
    for(int i = 1;i <= n;i++) {
        for(int j = 1;j < i;j++) {
            if(a[j] < a[i]) continue;
            if(a[j] == a[i]) {
                cnt[j] = 0;
                continue;
            }
            int c = best[j] + 1;
            if(c > best[i]) {
                best[i] = c;
                cnt[i] = cnt[j];
            } else if(c == best[i]) {
                cnt[i] += cnt[j];
            }
        }
    }
    int ans1 = 0;
    ll ans2 = 0;
    for(int i = 1;i <= n;i++) {
        if(best[i] > ans1) {
            ans1 = best[i];
            ans2 = cnt[i];
        } else if(best[i] == ans1) {
            ans2 += cnt[i];
        }
    }
    cout << ans1 << " " << ans2 << '\n';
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