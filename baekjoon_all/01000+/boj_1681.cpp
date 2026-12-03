// Solve 2026-11-21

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

bool includes(int k, int d) {
    while (k > 0) {
        if (k % 10 == d) {
            return true;
        }

        k /= 10;
    }

    return false;
}

int main() {
    FASTIO;

    int n, l;
    cin >> n >> l;

    int cnt = 0;
    int num = 0;

    while (cnt < n) {
        num++;

        if (includes(num, l)) continue;

        cnt++;
    }

    cout << num << '\n';
    return 0;
}
