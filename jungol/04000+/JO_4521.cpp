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

int n;
int mp, mf, ms, mv;
int pp[16], ff[16], ss[16], vv[16], cc[16];
int min_cost = INF;
vector<vector<int>> combi_list;

void recur(int depth, int p, int f, int s, int v, int c, vector<int> combi) {
    if (p >= mp && f >= mf && s >= ms && v >= mv) {
        if (c < min_cost) {
            min_cost = c;
            combi_list.clear();
            combi_list.push_back(combi);
        }
        else if (c == min_cost) {
            combi_list.push_back(combi);
        }

        return;
    }

    if (depth > n) return;

    combi.push_back(depth);
    recur(depth + 1, p + pp[depth], f + ff[depth], s + ss[depth], v + vv[depth], c + cc[depth], combi);
    combi.pop_back();

    recur(depth + 1, p, f, s, v, c, combi);
}

int main() {
    FASTIO;

    cin >> n;
    cin >> mp >> mf >> ms >> mv;

    for (int i = 1; i <= n; i++) {
        cin >> pp[i] >> ff[i] >> ss[i] >> vv[i] >> cc[i];
    }

    vector<int> combi;
    recur(1, 0, 0, 0, 0, 0, combi);
    sort(combi_list.begin(), combi_list.end());

    if (min_cost == INF) {
        cout << -1 << '\n';
        return 0;
    }

    cout << min_cost << '\n';

    for (int i : combi_list[0]) {
        cout << i << ' ';
    }

    cout << '\n';
    return 0;
}
