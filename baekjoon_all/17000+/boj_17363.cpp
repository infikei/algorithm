// Solve 2026-11-25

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

string asis = ".O-|/\\^<v>";
string tobe = ".O|-\\/<v>^";

int main() {
    FASTIO;

    int n, m;
    cin >> n >> m;

    vector<string> board(m, string(n, '.'));

    for (int x = 0; x < n; x++) {
        string s;
        cin >> s;

        for (int y = 0; y < m; y++) {
            for (int i = 0; i < size(asis); i++) {
                if (s[y] == asis[i]) {
                    board[m - 1 - y][x] = tobe[i];
                    break;
                }
            }
        }
    }

    for (int y = 0; y < m; y++) {
        cout << board[y] << '\n';
    }

    return 0;
}
