// Solve 2026-08-02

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

int x[101];
int y[101];
int board[101][101];
int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

int main() {
    FASTIO;

    int n, m, k;
    cin >> m >> n >> k;

    for (int i = 1; i <= k; i++) {
        int u, v;
        cin >> u >> v;

        if (u == 1) {
            x[i] = 0;
            y[i] = v;
        }
        else if (u == 2) {
            x[i] = n;
            y[i] = v;
        }
        else if (u == 3) {
            x[i] = v;
            y[i] = 0;
        }
        else {
            x[i] = v;
            y[i] = m;
        }
    }

    {
        int u, v;
        cin >> u >> v;

        if (u == 1) {
            x[0] = 0;
            y[0] = v;
        }
        else if (u == 2) {
            x[0] = n;
            y[0] = v;
        }
        else if (u == 3) {
            x[0] = v;
            y[0] = 0;
        }
        else {
            x[0] = v;
            y[0] = m;
        }
    }

    queue<pair<pii, int>> que;
    memset(board, 0x3f, sizeof(board));
    board[x[0]][y[0]] = 0;
    que.push({{x[0], y[0]}, 0});

    while (!que.empty()) {
        auto [p, d] = que.front();
        auto [u, v] = p;
        que.pop();

        for (int d = 0; d < 4; d++) {
            int nx = u + dx[d];
            int ny = v + dy[d];

            if (nx < 0 || nx > n || ny < 0 || ny > m) continue;
            if (nx != 0 && nx != n && ny != 0 && ny != m) continue;

            if (board[u][v] + 1 < board[nx][ny]) {
                board[nx][ny] = board[u][v] + 1;
                que.push({{nx, ny}, board[u][v] + 1});
            }
        }
    }

    int ans = 0;

    for (int i = 1; i <= k; i++) {
        ans += board[x[i]][y[i]];
    }

    cout << ans << '\n';
    return 0;
}
