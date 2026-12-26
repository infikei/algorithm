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

int main() {
    FASTIO;

    int n, b, h, w;
    cin >> n >> b >> h >> w;

    int mn = INF;

    for (int i = 0; i < h; i++) {
        int p;
        cin >> p;

        for (int j = 0; j < w; j++) {
            int a;
            cin >> a;

            if (a >= n && p * n <= b) {
                mn = min(mn, p * n);
            }
        }
    }

    if (mn <= b) {
        cout << mn << '\n';
    }
    else {
        cout << "stay home" << '\n';
    }

    return 0;
}
