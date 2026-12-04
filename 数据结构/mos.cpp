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

const int N = 3e4 + 5;
const int M = 2e5 + 5;
const int mod = 1e9 + 7;
const int INF = 1e18;
const f64 eps = 1e-9;

int n, m;
int arr[N];
int sor[N], cnt;
struct inf {
	int l, r;
	int id;
	int bi;
	bool operator< (const inf &o) {
		return bi < o.bi || ((bi == o.bi) && r < o.r);
	}
}q[M];

void compress() {
	sort(sor + 1, sor + n + 1);
	cnt = unique(sor + 1, sor + n + 1) - (sor + 1);
	for (int i = 1; i <= n; ++i) {
		arr[i] = lower_bound(sor + 1, sor + cnt + 1, arr[i]) - sor;
	}
}

void prepare() {
	int blen = sqrt(n);
	for (int i = 1; i <= m; ++i) {
		q[i].bi = (q[i].l - 1) / blen + 1;
	}
	sort(q + 1, q + m + 1);
}

int ans[M];
int num[N];
int k;

void add(int x) {
	if (!num[x]++) k++;
}

void del(int x) {
	if (!--num[x]) k--;
}

void mos() {
	int winl = 1, winr = 0;
	for (int i = 1; i <= m; ++i) {
		int l = q[i].l;
		int r = q[i].r;
		while (winr < r) {
			add(arr[++winr]);
		}
		while (winl > l) {
			add(arr[--winl]);
		}
		while (winr > r) {
			del(arr[winr--]);
		}
		while (winl < l) {
			del(arr[winl++]);
		}
		ans[q[i].id] = k;
	}
}

void init() {
	memset(num, 0, (n + 1) * sizeof(int));
	k = 0;
}

void solve() {
	cin >> n;
	init();
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
		sor[i] = arr[i];
	}
	compress();
	
	cin >> m;
	for (int i = 1; i <= m; ++i) {
		cin >> q[i].l >> q[i].r;
		q[i].id = i;
	}
	prepare();
	
	mos();
	
	for (int i = 1; i <= m; ++i) {
		cout << ans[i] << "\n";
	}
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T = 1; 
//    cin >> T;
	while (T--) {
		solve();
	}
    return 0;
}
