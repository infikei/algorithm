// Solve 2026-12-02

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

int visited[50];
vector<int> adj[50];

int main() {
    FASTIO;

    int n;
    cin >> n;

    for (int u = 0; u < n; u++) {
        string row;
        cin >> row;

        for (int v = 0; v < n; v++) {
            if (row[v] == 'Y') {
                adj[u].push_back(v);
            }
        }
    }

    int mx = 0;

    for (int u = 0; u < n; u++) {
        memset(visited, 0, sizeof(visited));
        visited[u] = 1;
        queue<int> que;
        que.push(u);
        int cnt = 0;

        for (int i = 0; i < 2; i++) {
            int iter = size(que);

            while (iter-- > 0) {
                int cur = que.front();
                que.pop();

                for (int nxt : adj[cur]) {
                    if (visited[nxt] == 0) {
                        visited[nxt] = 1;
                        que.push(nxt);
                        cnt++;
                    }
                }
            }
        }

        mx = max(mx, cnt);
    }

    cout << mx << '\n';
    return 0;
}
