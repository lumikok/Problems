#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

typedef struct arr{
    int id;
    string s;
} arr;

bool cmp(const arr &a,const arr &b) {
    if(a.s.size() == b.s.size())
        return a.s > b.s;
    return a.s.size() > b.s.size();
}

void solve() {
    int n;
    cin >> n;
    vector<arr> a;
    for(int i = 1;i <= n;i++) {
        string s;
        cin >> s;
        a.push_back({i,s});
    }
    sort(a.begin(),a.end(),cmp);
    cout << a[0].id << '\n' << a[0].s << '\n';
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