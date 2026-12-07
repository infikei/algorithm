// Solve 2026-08-01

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

struct Point{
    int h, x, y;

    Point(int h, int x, int y) : h(h), x(x), y(y) {
    }

    bool operator<(const Point& rhs) const {
        return h < rhs.h;
    }
};

int board[500][500];
bool visited[500][500];
int memo[500][500];
int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

int main() {
    FASTIO;

    int n, m;
    cin >> n >> m;

    for (int x = 0; x < n; x++) {
        for (int y = 0; y < m; y++) {
            cin >> board[x][y];
        }
    }

    priority_queue<Point> pq;
    memo[0][0] = 1;
    visited[0][0] = true;
    pq.emplace(board[0][0], 0, 0);

    while (!pq.empty()) {
        auto [h, x, y] = pq.top();
        pq.pop();

        for (int d = 0; d < 4; d++) {
            int nx = x + dx[d];
            int ny = y + dy[d];

            if (nx < 0 || nx >= n || ny < 0 || ny >= m) continue;

            if (board[x][y] > board[nx][ny]) {
                memo[nx][ny] += memo[x][y];

                if (!visited[nx][ny]) {
                    visited[nx][ny] = true;
                    pq.emplace(board[nx][ny], nx, ny);
                }
            }
        }
    }

    cout << memo[n - 1][m - 1] << '\n';
    return 0;
}
