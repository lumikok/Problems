#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr {
    string s;
    int y,m,d,id;
} arr;

arr a[105];

bool cmp(arr &a,arr &b) {
    if(a.y == b.y) {
        if(a.m == b.m) {
            if(a.d == b.d) {
                return a.id > b.id;
            }
            return a.d < b.d;
        }
        return a.m < b.m;
    }
    return a.y < b.y;
}

void solve() {
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].s >> a[i].y >> a[i].m >> a[i].d;
        a[i].id = i;
    }
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i <= n;i++) {
        cout << a[i].s << '\n';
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