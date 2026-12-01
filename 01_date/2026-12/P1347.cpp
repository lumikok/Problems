#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 30;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
vector<int> g[maxn];
int indeg[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        string s;
        cin >> s;
        int u = s[0] - 'A';
        int v = s[2] - 'A';
        g[u].push_back(v);
        indeg[v]++;
        
        int d[maxn];
        for(int j = 0;j < n;j++) {
            d[j] = indeg[j];
        }
        queue<int> q;
        for(int j = 0;j < n;j++) {
            if(d[j] == 0) {
                q.push(j);
            }
        }
        int cnt = 0;
        string ans;
        bool uni = true;
        while(!q.empty()) {
            if(q.size() > 1) uni = false;
            int u = q.front();
            q.pop();
            cnt++;
            ans += (char)(u + 'A');
            for(int v : g[u]) {
                d[v]--;
                if(d[v] == 0) {
                    q.push(v);
                }
            }
        }
        if(cnt < n) {
            cout << "Inconsistency found after " << i << " relations.\n";
            return;
        }
        if(uni) {
            cout << "Sorted sequence determined after " << i << " relations: " << ans << ".\n";
            return;
        }
    }
    cout << "Sorted sequence cannot be determined.\n";   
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