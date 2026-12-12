# C++ 刷题速查

只记已经用过的写法。下面的结构化绑定用 C++17。

## `pair` / `tuple`：把几个值一起入堆

`pair` 比较时先看第一项，再看第二项；`tuple` 也是从前往后比较。把最重要的比较项放第一位。

```cpp
typedef pair<ll, int> P;  // Dijkstra：(距离, 点)
priority_queue<P, vector<P>, greater<P>> pq;
pq.push({0, s});
auto [d, u] = pq.top();
pq.pop();

typedef tuple<ll, int, int> Node;  // 多路归并：(值, 编号, 位置)
priority_queue<Node, vector<Node>, greater<Node>> q;
q.emplace(value, row_id, pos);
auto [val, id, x] = q.top();
q.pop();
```

`pair` 也可以写 `p.first`、`p.second`。`top()` / `front()` 只取值，`pop()` 才删除；取之前先判非空。

## `fill` / `copy` / `memset`：初始化和备份数组

```cpp
fill(dist + 1, dist + n + 1, LINF);   // dist[1..n] 初始化
copy(dist + 1, dist + n + 1, backup + 1);  // 读旧状态
memset(vis, 0, sizeof(vis));          // 整个原生数组清零
```

`fill`、`copy` 的右端不包含。`memset` 按字节填，不能拿它把每个整数都设成 `1` 或 `LINF`；这种情况用 `fill`。`sizeof(vis)` 这里要求 `vis` 是数组本身，不是指针。

## `clear()`：多组输入清空容器

```cpp
edges.clear();  // vector<Edge>：清空整张边表
for (int i = 1; i <= n; i++) g[i].clear();  // vector<Edge> g[maxn]：逐个清
order.clear();  // vector<int>：清空上次的拓扑序
```

`clear()` 后 `size()` 是 0。再加元素用 `push_back()`，不要直接写 `edges[i]`。

## 排序和找边界

```cpp
sort(a + 1, a + n + 1);
int l = lower_bound(a + 1, a + n + 1, x) - a;  // 第一个 >= x
int r = upper_bound(a + 1, a + n + 1, x) - a;  // 第一个 > x
```

查不到时，下标是 `n + 1`，不要直接访问。`unique` 去重见 [离散化](01_离散化.md)。

## 数字字符和字符串

```cpp
int digit = '7' - '0';              // 字符 '7' → 整数 7
char ch = char('0' + digit);        // 整数 7 → 字符 '7'（只限 0..9）
string number = to_string(12);      // 多位整数 12 → 字符串 "12"

int k = 0;                         // 像 P1928 那样，从 pos 连续读数字
while (pos < s.size() && '0' <= s[pos] && s[pos] <= '9') {
    k = k * 10 + (s[pos] - '0');
    ++pos;
}

string part = s.substr(start, pos - start);  // 第二个参数是长度
if (pos < s.size()) ans += s[pos];          // 还有字符且需要时再拼
ans += part;                                // 拼一整段
```
