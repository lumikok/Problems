#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e9 + 7;
ll me[20][20];

ll dfs(int l,int cnt) {
    if(l == 0) return 1;
    if(me[l][cnt]) return me[l][cnt];

    ll ans = dfs(l-1,cnt+1);
    if(cnt > 0) ans += dfs(l,cnt-1);
    me[l][cnt] = ans;
    return ans;
}

void solve() {
    int n;
    cin >> n;
    cout << dfs(n,0) << '\n';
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