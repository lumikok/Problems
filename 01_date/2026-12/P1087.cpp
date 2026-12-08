#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n;
string s;

char ans(int l,int r) {
    bool cnt1 = false;
    bool cnt0 = false;
    for(int i = l;i <= r;i++) {
        if(s[i] == '1') cnt1 = true;
        if(s[i] == '0') cnt0 = true;
        if(cnt0 && cnt1) return 'F';
    }
    if(cnt0 && !cnt1) return 'B';
    else return 'I';
}

void dfs(int l,int r) {
    if(l < r) {
        int mid = (l+r)/2;
        dfs(l,mid);
        dfs(mid+1,r);
    }
    cout << ans(l,r);
}

void solve() {
    cin >> n;
    cin >> s;
    dfs(0,s.size()-1);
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