#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

void dfs(string s1,string s2) {
    if(s1.empty()) return;

    char root = s2.back();
    int pos = s1.find(root);
    cout << root;

    dfs(s1.substr(0,pos),s2.substr(0,pos));
    dfs(s1.substr(pos+1),s2.substr(pos,s2.size()-pos-1));
}
void solve() {
    string s1,s2;
    cin >> s1 >> s2;
    dfs(s1,s2);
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