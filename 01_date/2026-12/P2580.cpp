// set,ok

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
    set<string> se1;
    set<string> se2;
    for(int i = 1;i <= n;i++) {
        string s;
        cin >> s;
        se1.insert(s);
    }
    int m;
    cin >> m;
    for(int i = 1;i <= m;i++) {
        string s;
        cin >> s;
        if(se1.find(s) != se1.end()) {
            if(se2.find(s) != se2.end()) {
                cout << "REPEAT\n";
            } else {
                cout << "OK\n";
                se2.insert(s);
            }
        } else {
            cout << "WRONG\n";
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