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

const int N = 5e5 + 5;
const int M = 2e5 + 5;
const int mod = 998244353;
const int INF = 1e18;
const int NINF = -1e9 - 7;
const f64 eps = 1e-9;

int x, k;

void solve() {
    cin >> x >> k;
    int cnt = x / 5 * 2;
    int m = x % 5;
    if (cnt > k) {
        cout << "NO\n";
        return;
    } else if (cnt == k) {
        if (m) {
            cout << "NO\n";
            return;
        }
    } else if (cnt == k - 1) {
        if (m > 3) {
            cout << "NO\n";
            return;
        }
    }
    int num = k / 2 * 3;
    int n = k % 2;
    if (n) {
        num++;
    }
    if (num > x) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 1; 
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}