// ok,Ì°ÐÄ

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr {
    int a,b;
    double c;
} arr;
arr a[maxn];

int n,t;
bool cmp(arr &a,arr &b) {
    return a.c > b.c;
}

void solve() {
    cin >> n >> t;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].a >> a[i].b;
        a[i].c = (double)a[i].b / a[i].a;
    }
    sort(a+1,a+n+1,cmp);
    double ans = 0.0;
    for(int i = 1;i <= n;i++) {
        if(a[i].a >= t) {
            ans += t * a[i].c;
            break;
        }
        ans += a[i].a * a[i].c;
        t -= a[i].a;
    }
    cout << fixed << setprecision(2) << ans << '\n';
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