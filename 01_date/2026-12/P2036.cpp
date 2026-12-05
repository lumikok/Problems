// dfs,ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n;
ll so[15],bi[15];
ll ans = 1e9 + 5;

void dfs(int i,ll s,ll b,bool selected) {
    if(i > n) {
        if(selected) {
            ans = min(ans,abs(s-b));
        }
        return;
    }

    dfs(i+1,s*so[i],b+bi[i],true);
    dfs(i+1,s,b,selected);
}

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> so[i] >> bi[i];
    }
    dfs(1,1,0,false);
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