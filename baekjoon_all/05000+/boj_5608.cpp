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

char conv[128];

int main() {
    FASTIO;

    for (char c = '0'; c <= '9'; c++) { conv[c] = c; }
    for (char c = 'A'; c <= 'Z'; c++) { conv[c] = c; }
    for (char c = 'a'; c <= 'z'; c++) { conv[c] = c; }

    int n;
    cin >> n;

    while (n-- > 0) {
        char c1, c2;
        cin >> c1 >> c2;
        conv[c1] = c2;
    }

    int m;
    cin >> m;

    while (m-- > 0) {
        char c;
        cin >> c;
        cout << conv[c];
    }

    cout << '\n';
    return 0;
}
