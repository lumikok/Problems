// ¶þ·Ö´ð°¸

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int ans = 0;
int n;
ll m;
ll a[maxn];

ll check(int h) {
    ll sum = 0;
    for(int i = 1;i <= n;i++) {
        if(a[i] > h) {
            sum += a[i] - h;
        }
    }
    return sum;
}

void solve() {
    cin >> n >> m;
    ll maxn = 0;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
        maxn = max(maxn,a[i]);
    }
    sort(a+1,a+n+1);
    ll l = 1,r = maxn;
    while(l <= r) {
        int mid = l + (r-l)/2;
        ll a = check(mid);
        if(a >= m) {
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