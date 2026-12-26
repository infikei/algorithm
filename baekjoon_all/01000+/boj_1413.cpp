// Solve 2026-12-18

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

ll fac[21];
ll comb[21][21];

ll get_gcd(ll a, ll b) {
    while (b != 0) {
        ll r = a % b;
        a = b;
        b = r;
    }

    return a;
}

ll calc(vector<int>& parts, int n) {
    ll ret = 1;
    int rep = 1;

    for (int i = 0; i < size(parts); i++) {
        if (i >= 1 && parts[i] == parts[i - 1]) {
            rep++;
        }
        else {
            rep = 1;
        }

        ret *= comb[n][parts[i]];
        ret /= rep;
        n -= parts[i];
    }

    for (int p : parts) {
        ret *= fac[p - 1];
    }

    return ret;
}

ll recur(vector<int>& parts, int others, int m, int n) {
    if (size(parts) > m) return 0;

    if (others == 0) {
        return calc(parts, n);
    }

    ll ret = 0;

    for (int nxt = (parts.empty() ? 1 : parts.back()); nxt <= others; nxt++) {
        parts.push_back(nxt);
        ret += recur(parts, others - nxt, m, n);
        parts.pop_back();
    }

    return ret;
}

int main() {
    FASTIO;

    fac[0] = 1;

    for (int i = 1; i <= 20; i++) {
        fac[i] = i * fac[i - 1];
    }

    comb[0][0] = 1;

    for (int i = 1; i <= 20; i++) {
        comb[i][0] = 1;
        comb[i][i] = 1;

        for (int j = 1; j < i; j++) {
            comb[i][j] = comb[i - 1][j - 1] + comb[i - 1][j];
        }
    }

    int n, m;
    cin >> n >> m;

    vector<int> parts;
    ll a = recur(parts, n, m, n);
    ll b = fac[n];
    ll gcd = get_gcd(a, b);
    a /= gcd;
    b /= gcd;

    cout << a << '/' << b << '\n';
    return 0;
}
