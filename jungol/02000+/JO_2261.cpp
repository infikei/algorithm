// Solve 2026-07-26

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

int n, k;
string codes[1001];
vector<int> adj[1001];
bool visited[1001];
int from[1001];

int get_diff_count(string& s, string& t) {
    int ret = 0;

    for (int i = 0; i < k; i++) {
        if (s[i] != t[i]) {
            if (++ret == 2) {
                return 2;
            }
        }
    }

    return ret;
}

int main() {
    FASTIO;

    cin >> n >> k;

    for (int i = 1; i <= n; i++) {
        cin >> codes[i];
    }

    int a, b;
    cin >> a >> b;

    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int diff_cnt = get_diff_count(codes[i], codes[j]);

            if (diff_cnt == 1) {
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }

    queue<int> que;
    from[b] = -1;
    visited[b] = true;
    que.push(b);

    while (!que.empty()) {
        int cur = que.front();
        que.pop();

        for (int nxt : adj[cur]) {
            if (visited[nxt]) continue;

            from[nxt] = cur;
            visited[nxt] = true;
            que.push(nxt);
        }
    }

    if (!visited[a]) {
        cout << -1 << '\n';
        return 0;
    }

    int cur = a;

    while (cur != -1) {
        cout << cur << ' ';
        cur = from[cur];
    }

    cout << '\n';
    return 0;
}
