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

    int t;
    cin >> t;
    cin.ignore();

    while (t-- > 0) {
        string s;
        int r = 0;
        int a = 0;

        while (true) {
            getline(cin, s);

            if (s == "") break;

            for (char c : s) {
                if (c != '#') r++;
            }

            a += size(s);
        }

        int p = r * 10000 / a;
        p = (p + 5) / 10;

        if (p % 10 == 0) {
            cout << "Efficiency ratio is " << p / 10 << "%." << '\n';
        }
        else {
            cout << "Efficiency ratio is " << p / 10 << "." << p % 10 << "%." << '\n';
        }
    }

    return 0;
}
