#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int a[maxn];
int cnt[55];
int b[maxn];

void solve() {
    int n,k,p;
    cin >> n >> k >> p;
    for(int i = 1;i <= n;i++) {
        cin >> a[i] >> b[i];
    }
    int pos = 0;
    int j = 0;
    ll ans = 0;
    for(int i = 1;i <= n;i++) {
        if(b[i] <= p) j = i;
        int limit = min(j,i-1);
        while(pos < limit) {
            pos++;
            cnt[a[pos]]++;
        }
        ans += cnt[a[i]];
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