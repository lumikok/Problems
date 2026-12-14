#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin >> n;
    queue<pair<int,int>> q;
    map<int,int> cnt;
    for(int i = 1;i <= n;i++) {
        int t,k;
        cin >> t >> k;
        while(k--) {
            int x;
            cin >> x;
            q.push({t,x});
            cnt[x]++;
        }
        while(!q.empty() && t - q.front().first >= 86400) {
            cnt[q.front().second]--;
            if(cnt[q.front().second] == 0) {
                cnt.erase(q.front().second);
            }
            q.pop();
        }
        cout << cnt.size() << '\n';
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