#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

typedef struct f{
    int a,b,c;
} f;
f F[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    typedef tuple<ll,int,int> t;
    priority_queue<t,vector<t>,greater<t>> q;
    for(int i = 1;i <= n;i++) {
        cin >> F[i].a >> F[i].b >> F[i].c;
        q.push({F[i].a + F[i].b + F[i].c,i,1});
    }
    for(int i = 1;i <= m;i++) {
        auto [val,id,x] = q.top();
        q.pop();

        cout << val << " ";
        q.push({F[id].a * (x + 1) * (x + 1) + F[id].b * (x + 1) + F[id].c,id,x+1});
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