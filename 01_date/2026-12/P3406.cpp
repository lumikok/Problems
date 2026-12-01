// 前缀和，差分，贪心
// OK
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

typedef struct arr {
    int a,b,c;
} arr;

arr a[maxn];
int p[maxn];
int cnt[maxn];
int d[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        cin >> p[i];
    }
    for(int i = 1;i < n;i++) {
        cin >> a[i].a >> a[i].b >> a[i].c;
    }
    for(int i = 1;i < m;i++) {
        int t1 = max(p[i],p[i+1]);
        int t2 = min(p[i],p[i+1]);
        d[t1]--;
        d[t2]++;
    }
    for(int i = 1;i < n;i++) {
        cnt[i] = cnt[i-1] + d[i];
    }
    ll ans = 0;
    for(int i = 1;i < n;i++) {
        // 1LL，避免相乘过程中溢出
        ll n1 = 1LL * a[i].a * cnt[i];
        ll n2 = a[i].c + 1LL * a[i].b * cnt[i];
        ans += min(n1,n2);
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