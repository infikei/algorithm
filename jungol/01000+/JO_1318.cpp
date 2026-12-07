// Solve 2026-08-01

#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false);cin.tie(NULL);
#define ALL(v) v.begin(),v.end()
#define UNIQUE(v) v.erase(unique(v.begin(),v.end()),v.end());
#define SETW(n, c) cout << setw(n) << setfill(c);
#define SETP(n) cout << fixed << setprecision(n);

using namespace std;
using ll = long long;
using uint = unsigned int;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
const int INF = 0x3f3f3f3f;
const int MOD = 1000000007;

vector<ll> ugly_nums;

void recur(int depth, ll cur, int mul) {
    if (depth >= 30 || cur >= 10000000000LL) return;

    ugly_nums.push_back(cur);

    if (mul == 2) {
        recur(depth + 1, cur * 2, 2);
        recur(depth + 1, cur * 3, 3);
        recur(depth + 1, cur * 5, 5);
    }
    else if (mul == 3) {
        recur(depth + 1, cur * 3, 3);
        recur(depth + 1, cur * 5, 5);
    }
    else {
        recur(depth + 1, cur * 5, 5);
    }
}

int main() {
    FASTIO;

    ugly_nums.push_back(0);
    recur(0, 1, 2);
    sort(ugly_nums.begin(), ugly_nums.end());

    while (true) {
        int n;
        cin >> n;

        if (n == 0) break;

        cout << ugly_nums[n] << '\n';
    }

    return 0;
}
