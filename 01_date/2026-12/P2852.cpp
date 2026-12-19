#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const ll mod = 1e9 + 7;
int n,k;
const ll b = 1e6+7;
vector<ll> h,pw;
int a[20005];

void get_hash() {
    h.assign(n + 1, 0);
    pw.assign(n + 1, 0);
    pw[0] = 1;
    for(int i = 1;i <= n;i++) {
        int x = a[i];
        h[i] = (h[i-1] * b + x) % mod;
        pw[i] = pw[i-1] * b % mod;
    }
}

ll get_ans(int l,int r) {
    ll left = h[l-1] * pw[r-l+1] % mod;
    return (h[r] - left + mod) % mod;
}

bool check(int mid) {
    map<ll,int> mp;
    for(int i = 1;i <= n-mid+1;i++) {
        ll t = get_ans(i,i+mid-1);
        mp[t]++;
        if(mp[t] == k) return true;
    }
    return false;
}

void solve() {
    cin >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    get_hash();
    int l = 1,r = n;
    while(l <= r) {
        int mid = l + (r - l)/2;
        if(check(mid)) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    cout << l-1 << '\n';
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