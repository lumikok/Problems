#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr{
    int id,t;
} arr;

arr a[maxn];

bool cmp(arr &a,arr &b) {
    if(a.t == b.t) return a.id < b.id;
    return a.t < b.t;
}

void solve() {
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].t;
        a[i].id = i;
    }
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i <= n;i++) {
        cout << a[i].id << " ";
    }
    cout << '\n';
    ll sum = 0;
    ll ans = 0;
    for(int i = 1;i <= n-1;i++) {
        sum += a[i].t;
        ans += sum;
    }
    double m = (double)ans / n;
    cout << fixed << setprecision(2) << m << '\n';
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