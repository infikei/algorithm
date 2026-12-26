// Solve 2026-12-22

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

int board[50002][52];
int quiz[12];
int answer[12];

int main() {
    FASTIO;

    int n, q, p;
    cin >> n >> q >> p;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= q; j++) {
            cin >> board[i][j];
        }
    }

    for (int i = 1; i <= p; i++) {
        cin >> quiz[i] >> answer[i];
    }

    int cnt = 0;

    for (int i = 1; i <= n; i++) {
        bool flag = true;

        for (int j = 1; j <= p; j++) {
            if (board[i][quiz[j]] != answer[j]) {
                flag = false;
                break;
            }
        }

        if (flag) cnt++;
    }

    cout << cnt << '\n';
    return 0;
}
