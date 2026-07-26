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

int main() {
    FASTIO;

    int n1, n2, n;
    cin >> n1 >> n2 >> n;

    priority_queue<int> pq_maxtop;
    priority_queue<int, vector<int>, greater<int>> pq_mintop;
    ll sum = 0;

    for (int i = 0; i < n; i++) {
        int v;
        cin >> v;
        sum += v;
        pq_maxtop.push(v);
        pq_mintop.push(v);

        if (size(pq_maxtop) > n2) {
            pq_maxtop.pop();
        }

        if (size(pq_mintop) > n1) {
            pq_mintop.pop();
        }
    }

    while (!pq_maxtop.empty()) {
        sum -= pq_maxtop.top();
        pq_maxtop.pop();
    }

    while (!pq_mintop.empty()) {
        sum -= pq_mintop.top();
        pq_mintop.pop();
    }

    cout << sum / (n - n1 - n2) << '\n';
    return 0;
}
