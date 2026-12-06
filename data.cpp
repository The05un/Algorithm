#include<bits/stdc++.h>
using namespace std;


//随机种子
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());


//等概率抽取一个 [l, r] 闭区间内的整数
int rnd(int l, int r) {
    return uniform_int_distribution<int>(l, r)(rng);
}

// 随机生成数组
void arr() {
    int n = rnd(1, 10);
    cout << n << '\n';

    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << rnd(-3, 3);
    }
    cout << '\n';
}

// 随机生成树
void tree() {
    int n = rnd(1, 10);
    cout << n << '\n';

    for (int i = 2; i <= n; ++i) {
        int fa = rnd(1, i - 1);
        cout << fa << ' ' << i << '\n';
    }
}

// 随机生成简单图
void graph() {
    int n = rnd(1, 10);
    int m = rnd(0, n * (n - 1) / 2);

    vector<pair<int, int>> edges;
    for (int u = 1; u <= n; ++u) {
        for (int v = u + 1; v <= n; ++v) {
            edges.emplace_back(u, v);
        }
    }
    shuffle(edges.begin(), edges.end(), rng);

    cout << n << ' ' << m << '\n';
    for (int i = 0; i < m; ++i) {
        auto [u, v] = edges[i];
        cout << u << ' ' << v << '\n';
    }
}

// 随机生成连通简单图
void graph1() {
    int n = rnd(1, 10);
    int m = rnd(n - 1, n * (n - 1) / 2);
    set<pair<int, int>> edges;

    for (int v = 2; v <= n; ++v) {
        edges.emplace(rnd(1, v - 1), v);
    }

    while (static_cast<int>(edges.size()) < m) {
        int u = rnd(1, n), v = rnd(1, n);
        if (u == v) continue;
        edges.emplace(min(u, v), max(u, v));
    }

    cout << n << ' ' << m << '\n';
    for (auto [u, v] : edges) {
        cout << u << ' ' << v << '\n';
    }
}

//自定义数据
void custom() {
    for (int i = 1; i <= 10; ++i) {
        int x = rnd(5, 6);
        cout << x << " ";
    }
    cout << "\n";
}

int main() {

	custom();

    // arr();

    // tree();

    // graph();

    // graph1();

    return 0;
}
