#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int a[maxn];
ll pre[maxn];
int n,m;

bool check(int mid) {
    pre[0] = 0;

    for(int i = 1;i <= n;i++) {
        pre[i] = pre[i-1] + (1000LL * a[i] - mid);
    }

    ll mn = pre[0];
    for(int r = m;r <= n;r++) {
        mn = min(mn,pre[r-m]);
        if(pre[r] - mn >= 0) return true;
    }
    return false;
}

void solve() {
    cin >> n >> m;
    int mx = 0;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
        mx = max(mx,a[i]);
    }
    int ans = 0,l = 0,r = mx * 1000;
    while(l <= r) {
        int mid = l + (r-l)/2;
        if(check(mid)) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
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