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

int board[1002][102];
bool checked[1002];

int main() {
    FASTIO;

    int k;
    cin >> k;

    for (int ki = 1; ki <= k; ki++) {
        memset(board, 0, sizeof(board));
        memset(checked, 0, sizeof(checked));

        int c, d, t;
        cin >> c >> d >> t;

        while (t-- > 0) {
            int di, ci, mi;
            cin >> di >> ci >> mi;

            board[di][0] += mi;
            board[di][ci] += mi;

            if (board[di][0] > 40000) {
                checked[di] = true;
                checked[0] = true;
            }

            if (board[di][ci] > 2100) {
                checked[di] = true;
                checked[0] = true;
            }
        }

        cout << "Data Set " << ki << ":" << '\n';

        if (checked[0]) {
            cout << "Violators:" << '\n';

            for (int di = 1; di <= d; di++) {
                if (checked[di]) {
                    cout << di << '\n';
                }
            }
        }
        else {
            cout << "No violations" << '\n';
        }
    }

    return 0;
}
