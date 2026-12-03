// ¶þ·Ö
// ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int a[maxn];
int b[maxn];
int m,n;

void solve() {
    cin >> m >> n;
    for(int i = 1;i <= m;i++) {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++) {
        cin >> b[i];
    }
    sort(a+1,a+m+1);
    ll ans = 0;
    for(int i = 1;i <= n;i++) {
        int l = 1,r = m;
        while(l <= r) {
            int mid = l + (r-l)/2;
            if(a[mid] <= b[i]) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        if(l == 1) ans += a[1] - b[i];
        else if(l == m+1) ans += b[i] - a[m];
        else ans += min(abs(a[l-1]-b[i]),abs(a[l]-b[i]));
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