// Solve 2026-12-04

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

    int t;
    cin >> t;

    while (t-- > 0) {
        int n;
        char ch;
        cin >> n >> ch;

        if (ch == 'C') {
            for (int i = 0; i < n; i++) {
                char x;
                cin >> x;
                cout << (int) (x - 'A') + 1 << ' ';
            }
        }
        else {
            for (int i = 0; i < n; i++) {
                int v;
                cin >> v;

                cout << (char) ('A' + (v - 1)) << ' ';
            }
        }

        cout << '\n';
    }

    return 0;
}
