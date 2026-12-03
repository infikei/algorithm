// Solve 2026-11-28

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

    string s1, s2;
    int tc = 0;

    while (true) {
        cin >> s1 >> s2;

        if (s1 == "END" && s2 == "END") break;

        sort(s1.begin(), s1.end());
        sort(s2.begin(), s2.end());

        if (s1 == s2) {
            cout << "Case " << ++tc << ": same" << '\n';
        }
        else {
            cout << "Case " << ++tc << ": different" << '\n';
        }
    }

    return 0;
}
