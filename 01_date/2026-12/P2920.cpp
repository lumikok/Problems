// ¶þ·Ö£¬ÅÅÐò
// ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr {
    int t,s;
} arr;
int n;
arr a[maxn];

bool check(int mid) {
    int cnt = 0;
    int sum = mid;
    for(int i = 1;i <= n;i++) {
        sum += a[i].t;
        if(sum > a[i].s) return false;
        cnt++;
    }
    return true;
}

bool cmp(const arr &a,const arr &b) {
    return a.s < b.s;
}

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].t >> a[i].s;
    }
    sort(a+1,a+n+1,cmp);
    int l = 0,r = 1e6;
    while(l <= r) {
        int mid = l + (r-l)/2;
        if(check(mid)) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    if(l == 0) cout << -1 << '\n';
    else cout << l-1 << '\n';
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