// Solve 2026-11-23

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

string conv = "ACAGCGTAATCGGAGT";

char convert(char a, char b) {
    int x = (a == 'A' ? 0 : (a == 'G' ? 1 : (a == 'C' ? 2 : 3)));
    int y = (b == 'A' ? 0 : (b == 'G' ? 1 : (b == 'C' ? 2 : 3)));
    return conv[x * 4 + y];
}

int main() {
    FASTIO;

    int n;
    string s;
    cin >> n >> s;

    while (size(s) > 1) {
        char b = s.back();
        s.pop_back();
        char a = s.back();
        s.pop_back();
        s.push_back(convert(a, b));
    }

    cout << s << '\n';
    return 0;
}
