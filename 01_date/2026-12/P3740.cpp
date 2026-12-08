// ÀëÉ¢»¯£¬Çø¼ä

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int l[maxn],r[maxn];
bool seen[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    
    vector<int> pos;
    for(int i = 1;i <= m;i++) {
        cin >> l[i] >> r[i];
        pos.push_back(l[i]);
        pos.push_back(r[i]+1);
    }
    sort(pos.begin(),pos.end());
    pos.erase(unique(pos.begin(),pos.end()),pos.end());

    vector<int> top(pos.size()-1,0);
    for(int i = 1;i <= m;i++) {
        int x = lower_bound(pos.begin(),pos.end(),l[i]) - pos.begin();
        int y = lower_bound(pos.begin(),pos.end(),r[i]+1) - pos.begin();
        for(int j = x;j < y;j++) {
            top[j] = i;
        }
    }
    
    int ans = 0;
    for(int id : top) {
        if(id == 0 || seen[id]) continue;
        seen[id] = true;
        ans++;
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