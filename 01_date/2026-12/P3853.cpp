// 经典二分答案
// 逆向思考，假设结果求条件，判断和已知条件的关系来收缩区间

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int maxl = 1e7 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int a[maxn];
int n;

int check(int x) {
    int cnt = 0;
    for(int i = 1;i < n;i++) {
        int d = a[i+1] - a[i];
        cnt += (d-1) / x;
    }
    return cnt;
}

void solve() {
    int L,k;
    cin >> L >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    sort(a+1,a+n+1);
    int l = 1,r = L;
    while(l <= r) {
        int mid = l + (r-l) /2;
        if(check(mid) <= k) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    cout << l << '\n';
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