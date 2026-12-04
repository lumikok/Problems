// ok£¨≈≈–Ú

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr{
    int a,b,c,s,id;
} arr;
arr a[305];

bool cmp(arr &a,arr &b) {
    if(a.s == b.s){
        if(a.a == b.a) {
            return a.id < b.id;
        }
        return a.a > b.a;
    }
    return a.s > b.s;
}


void solve() {
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].a >> a[i].b >> a[i].c;
        a[i].s = a[i].a + a[i].b + a[i].c;
        a[i].id = i;
    }
    sort(a+1,a+n+1,cmp);
    for(int i = 1;i <= 5;i++) {
        cout << a[i].id << " " << a[i].s << '\n';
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