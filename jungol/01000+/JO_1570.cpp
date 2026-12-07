// Solve 2026-07-27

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

    int n;
    cin >> n;
    priority_queue<int> left; // maxtop
    priority_queue<int, vector<int>, greater<int>> right; // mintop;

    {
        int p;
        cin >> p;
        right.push(p);
        cout << p << '\n';
    }

    for (int i = 1; i < n; i += 2) {
        int p, q;
        cin >> p >> q;

        left.push(p);
        left.push(q);
        right.push(left.top()); left.pop();
        right.push(left.top()); left.pop();
        left.push(right.top()); right.pop();

        cout << right.top() << '\n';
    }

    return 0;
}
