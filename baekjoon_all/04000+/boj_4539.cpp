// Solve 2026-12-20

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

int solution(int x) {
    for (int i = 10; i <= 10000000; i *= 10) {
        if (x > i) {
            x = (x + i / 2) / i * i;
        }
    }

    return x;
}

int main() {
    FASTIO;

    int t;
    cin >> t;

    while (t-- > 0) {
        int x;
        cin >> x;
        cout << solution(x) << '\n';
    }

    return 0;
}
