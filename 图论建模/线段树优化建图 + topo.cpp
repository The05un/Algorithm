#include<bits/stdc++.h>
using namespace std;

#define debug(x) cout << #x" = " << (x) << "\n"
#define pp(x, y) cout << "pp: " << (x) << " " << (y) << "\n"

#define int long long

#define fi first
#define se second
#define pir pair<int, int>
#define i64 long long
#define u64 unsigned long long
#define u32 unsigned
#define i128 __int128
#define u128 unsigned __int128
#define f64 double
#define ld long double

const int N = 1e5 + 5;
const int M = 2e5 + 5;
const int mod = 1e9 + 7;
const int INF = 1e9 + 7;
const int NINF = -1e9 - 7;
const f64 eps = 1e-9;

int n, s, m;
const int lim = 1e9;

struct tedge {
    int to, nxt;
    int w;
}edge[N * 22];
int head[N * 5], cntg;
int ind[N * 5];

void addEdge(int u, int v, int w) {
    edge[++cntg].to = v;
    edge[cntg].w = w;
    edge[cntg].nxt = head[u];
    head[u] = cntg;
    ind[v]++;
}

struct sgte {
    int ls, rs;
}tr[N * 5];
int root, cntt;

int build(int pl, int pr) {
    int rt;
    if (pl == pr) {
        rt = pl;
    } else {
        rt = ++cntt;
        int mid = (pl + pr) >> 1;
        tr[rt].ls = build(pl, mid);
        tr[rt].rs = build(mid + 1, pr);
        addEdge(rt, tr[rt].ls, 0);
        addEdge(rt, tr[rt].rs, 0);
    }
    return rt;
}

void xtr(int p, int pl, int pr, int L, int R, int x, int w) {
    if (L > R) {
        return;
    }
    if (L <= pl && pr <= R) {
        addEdge(x, p, w);
    } else {
        int mid = (pl + pr) >> 1;
        if (L <= mid) xtr(tr[p].ls, pl, mid, L, R, x, w);
        if (R > mid) xtr(tr[p].rs, mid + 1, pr, L, R, x, w);
    }
}

int val[N * 5];
int atm[N * 5];
queue<int> q;

bool topo() {
    while (!q.empty()) q.pop();
    for (int i = 1; i <= cntt; ++i) {
        if (!ind[i]) q.push(i);
        atm[i] = val[i] == 0 ? lim : val[i];
    }
    int cnt = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        cnt++;
        for (int i = head[u]; i; i = edge[i].nxt) {
            int v = edge[i].to;
            int w = edge[i].w;
            if (atm[v] > atm[u] + w) {
                atm[v] = atm[u] + w;
                if (val[v] && atm[v] < val[v] || atm[v] < 1) {
                    return 0;
                }
            }
            if (--ind[v] == 0) {
                q.push(v);
            }
        }
    }
    return cnt == cntt;
}

void init() {
    for (int i = 1; i <= n * 5; ++i) {
        head[i] = 0;
        ind[i] = 0;
        val[i] = 0;
    }
    cntg = 0;
    cntt = n;
}

void solve() {
    cin >> n >> s >> m;
    init();
    root = build(1, n);
    for (int i = 1; i <= s; ++i) {
        int x, v;
        cin >> x >> v;
        val[x] = v;
    }
    for (int i = 1; i <= m; ++i) {
        int l, r, k;
        cin >> l >> r >> k;
        int vn = ++cntt;
        for (int j = 1; j <= k; ++j) {
            int x; cin >> x;
            addEdge(x, vn, 0);
            xtr(root, 1, n, l, x - 1, vn, -1);
            l = x + 1;
        }
        xtr(root, 1, n, l, r, vn, -1);
    }
    bool check = topo();
    if (check) {
        cout << "TAK\n";
        for (int i = 1; i <= n; ++i) {
            cout << atm[i] << " ";
        }
        cout << "\n";
    } else {
        cout << "NIE\n";
    }
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 1; 
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}