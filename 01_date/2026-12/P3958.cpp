// 连通性，并查集，合并连通的点的id

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e3 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct arr{
    ll x,y,z;
} arr;

arr a[maxn];
int fa[maxn];
int n;
ll h,r;
void init() {
    for(int i = 0;i <= n+1;i++) {
        fa[i] = i;
    }
}

int find(int x) {
    if(fa[x] != x) {
        fa[x] = find(fa[x]);
    }
    return fa[x];
}

void unite(int x,int y) {
    x = find(x);
    y = find(y);

    if(x == y) return;

    fa[x] = y;
}

bool check(ll x1,ll y1,ll z1,ll x2,ll y2,ll z2) {
    ll dx = abs(x1 - x2);
    ll dy = abs(y1 - y2);
    ll dz = abs(z1 - z2);
    return dx * dx + dy * dy + dz * dz <= 2 * r * 2 * r;
}

void solve() {
    cin >> n >> h >> r;
    init();
    for(int i = 1;i <= n;i++) {
        cin >> a[i].x >> a[i].y >> a[i].z;
    }
    for(int i = 1;i <= n;i++) {
        if(abs(a[i].z) <= r ) unite(i,0);
        if(abs(a[i].z - h) <= r) unite(i,n+1);
        for(int j = 1;j < i;j++) {
            if (check(a[i].x,a[i].y,a[i].z,a[j].x,a[j].y,a[j].z)) 
            unite(i, j);
        }
    }
    if(find(n+1) == find(0)) cout << "Yes\n";
    else cout << "No\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}