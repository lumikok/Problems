// ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr{
    ll p,a;
} arr;

arr a[5005];

bool cmp(const arr &a,const arr &b) {
    if (a.p != b.p) return a.p < b.p;
    return a.a > b.a;
}

void solve() {
    ll n,m;
    cin >> n >> m;
    if(n == 0) {
        cout << 0 << '\n';
        return;
    }
    for(int i = 1;i <= m;i++) {
        cin >> a[i].p >> a[i].a;
    }
    sort(a+1,a+m+1,cmp);
    ll sum = 0;
    for(int i = 1;i <= m;i++) {
        if(n - a[i].a >= 0) {
            sum += 1LL * a[i].a * a[i].p;
            n -= a[i].a;
            if(n == 0) {
                cout << sum << '\n';
                return;
            }
        } else {
            sum += 1LL * n * a[i].p;
            cout << sum << '\n';
            return;
        }
    }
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