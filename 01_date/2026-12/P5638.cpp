#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
ll ans = 0;
int n,k;
ll pre[maxn];
ll a[maxn];

void solve() {
    cin >> n >> k;
    for(int i = 1;i <= n-1;i++) {
        cin >> a[i];
        pre[i+1] = pre[i] + a[i];
    }
    ll sum = pre[n];
    for(int i = 1;i + k <= n;i++) {
        sum = min(sum,pre[n]-pre[i+k]+pre[i]);
    }
    cout << sum << '\n';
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