// ¶þ·Ö´ð°¸
// ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

ll a[maxn];
int n,k;

int check(ll mid) {
    int cnt = 0;
    ll sum = 0;
    for(int i = 1;i <= n;i++) {
        sum += a[i];
        if(sum >= mid) {
            cnt++;
            sum = 0;
        }
        if(sum < 0) sum = 0;
    }
    return cnt;
}

void solve() {
    cin >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    ll l = 1,r = 1e14;
    ll ans_1 = k;
    ll ans_2 = 0;
    bool ok = false;
    while(l <= r) {
        ll mid = l + (r-l)/2;
        if(check(mid) <= k) {
            if(check(mid) == k) ok = true;
            ans_1 = mid;
            r = mid-1;
        } else {
            l = mid+1;
        }
    }
    l = 1,r = 1e14;
    while(l <= r) {
        ll mid = l + (r-l)/2;
        if(check(mid) >= k) {
            if(check(mid) == k) ok = true;
            ans_2 = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    if(ok) cout << ans_1 << " " << ans_2 << '\n';
    else cout << -1 << '\n';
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