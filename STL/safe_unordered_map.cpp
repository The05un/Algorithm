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

const int N = 2e5 + 5;
const int M = 3e5 + 5;
const int mod = 998244353;
const int INF = 1e18;
const f64 eps = 1e-9;

// 防hack函数
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

unordered_map<int, int, custom_hash> safe_map;

int n;
int x, y;
int arr[N];

void solve() {
    //清空
    safe_map.clear();
    //提前分配容量
    safe_map.max_load_factor(0.7);
    safe_map.reserve(n);

    if (safe_map.count(x)) {
        // 存在
    }

    if (safe_map.erase(x)) {
        // 删除成功
    }

    // 存在时++, 不存在时不创建元素
    auto it = safe_map.find(x);
    if (it != safe_map.end()) {
        it->second++;
    }
    // 查询元素的值, 但不创建元素
    if (it != safe_map.end()) {
        cout << it->second << "\n";
    }

    //统计元素出现次数
    for (int i = 1; i <= n; ++i) {
        safe_map[arr[i]]++;
    }

    //遍历哈希表
    for (const auto &[x, y] : safe_map) {
        cout << x << " " << y << "\n";
    }

    //遍历过程中删除元素
    for (auto it = safe_map.begin(); it != safe_map.end();) {
        if (it->second == 0) {
            it = safe_map.erase(it);
        } else {
            ++it;
        }
    }

    //如果 x 不存在, 则插入 (x, y)
    //如果 x 已存在, 则不修改原来的值
    //emplace() 会返回一个 pair<迭代器, bool>, 可以用来判断是否插入成功
    safe_map.emplace(x, y);
    //无论 x 是否存在, 都会将其对应的值设置为 y
    safe_map[x] = y;

    //safe_map[x] 会自动插入不存在的元素
    //cout << safe_map[100] << "\n";  // 0
    //cout << safe_map.size() << "\n"; // 1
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
